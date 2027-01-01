/*
** Jo Sega Saturn Engine
** Copyright (c) 2012-2017, Johannes Fetz (johannesfetz@gmail.com)
** All rights reserved.
**
** Redistribution and use in source and binary forms, with or without
** modification, are permitted provided that the following conditions are met:
**     * Redistributions of source code must retain the above copyright
**       notice, this list of conditions and the following disclaimer.
**     * Redistributions in binary form must reproduce the above copyright
**       notice, this list of conditions and the following disclaimer in the
**       documentation and/or other materials provided with the distribution.
**     * Neither the name of the Johannes Fetz nor the
**       names of its contributors may be used to endorse or promote products
**       derived from this software without specific prior written permission.
**
** THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND
** ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE IMPLIED
** WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
** DISCLAIMED. IN NO EVENT SHALL Johannes Fetz BE LIABLE FOR ANY
** DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES
** (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES;
** LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND
** ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT
** (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS
** SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
*/

#include <jo/jo.h>
#include "main.h"

// #include <genesis.h>
// #include <libres.h>
// #include "resources.h"

// #include "bank.h"
#include "global.h"
#include "menu.h"
#include "game.h"
#include "rabbits.h"
#include "objects.h"
#include "sfx.h"
#include "input.h"
#include "utils.h"

// #define GAME_STATE_BOOT 0
// #define GAME_STATE_MENU 1
// #define GAME_STATE_GAME 2
// #define GAME_STATE_END  3
#define MAX_ACTION_CYCLES 10000
#define TITLE_TRACKID 3
#define GAME_TRACKID 2
static int action_counter;
static mode current_game_mode;

// static int game_state = GAME_STATE_BOOT;

bool ai[JNB_MAX_PLAYERS];

// //Index of the last tile that has been placed, useful to avoid overlapping
// u16 VDPTilesFilled = TILE_USER_INDEX;
// u16 palette[64];
player_anim_t player_anims[7];
player_t player[JNB_MAX_PLAYERS];

// static u16 portMapping[4];


// // SAT pointer
// VDPSprite* vdpSprite;
// // VDP sprite index (for link field)
// u8 vdpSpriteInd;

// const unsigned short (*ban_map)[32];

void reset_game()
{
	action_counter = 0;
	current_game_mode = MODE_TITLE;
	// load_game_mode = MODE_INTRO_GRAPHIC;
	// load_action = load_pregame_assets;
}

void init() 
{
	jo_core_init(JO_COLOR_Black);

	// // initialize sound
	// load_drv(ADX_MASTER_2304);

	// // initialize fonts - load just what's needed for loading screen
	// white_font = jo_font_load(NULL, "GAMEWHT.TGA", JO_COLOR_RGB(255,0,255),GAME_FONT_WIDTH, GAME_FONT_HEIGHT, 0, GAME_FONT_MAPPING);
	// white_font->z_index = TEXT_ZINDEX;

	// hisc = make_table();
	// reset_scores(hisc);
	// load_sound_config();
	// CDDA_SetVolume(music_vol);

	int player_anim_data[] = {
        1, 0, 0, 0x7fff, 0, 0, 0, 0, 0, 0,
        4, 0, 0, 4, 1, 4, 2, 4, 3, 4,
        1, 0, 4, 0x7fff, 0, 0, 0, 0, 0, 0,
        4, 2, 5, 8, 6, 10, 7, 3, 6, 3,
        1, 0, 6, 0x7fff, 0, 0, 0, 0, 0, 0,
        2, 1, 5, 8, 4, 0x7fff, 0, 0, 0, 0,
        1, 0, 8, 5, 0, 0, 0, 0, 0, 0
    };

    for (unsigned int c1 = 0; c1 < 7; c1++) {
        player_anims[c1].num_frames = player_anim_data[c1 * 10];
        player_anims[c1].restart_frame = player_anim_data[c1 * 10 + 1];
        for (unsigned int c2 = 0; c2 < 4; c2++) {
            player_anims[c1].frame[c2].image = player_anim_data[c1 * 10 + c2 * 2 + 2];
            player_anims[c1].frame[c2].ticks = player_anim_data[c1 * 10 + c2 * 2 + 3];
        }
    }

    for(unsigned int c1 = 0; c1 < JNB_MAX_PLAYERS; c1++)		// reset player values
    {
        ai[c1] = false;
    }
	
	// load sound effects
	SFX_init();
	
	init_objects();
	init_keyb();

	// load sprites
	load_rabbits();
	load_objects_sprites();
	reset_game();
}

// static void initProgram() {


//     init_objects();
//     init_keyb();
// }

// static void handleInput();
// static void displayLogo();
// static void displaySgdkLogo();

// int main(bool resetType) {
//     //Soft resets don't clear RAM, this can bring some bugs so we hard reset every time we detect a soft reset
//     if (!resetType)
//         SYS_hardReset();

//     // initialization
//     VDP_setScreenWidth320();

//     if (JOY_getPortType(PORT_1) == PORT_TYPE_TEAMPLAYER) {
//         JOY_setSupport(PORT_1, JOY_SUPPORT_TEAMPLAYER);
//     }
//     if (JOY_getPortType(PORT_2) == PORT_TYPE_TEAMPLAYER) {
//         JOY_setSupport(PORT_2, JOY_SUPPORT_TEAMPLAYER);
//     }

//     if (JOY_getPortType(PORT_1) == PORT_TYPE_EA4WAYPLAY || JOY_getPortType(PORT_1) == PORT_TYPE_TEAMPLAYER) {
//         portMapping[0] = JOY_1;
//         portMapping[1] = JOY_3;
//         portMapping[2] = JOY_4;
//         portMapping[3] = JOY_5;        
//     } else if (JOY_getPortType(PORT_2) == PORT_TYPE_TEAMPLAYER) {
//         portMapping[0] = JOY_2;
//         portMapping[1] = JOY_6;
//         portMapping[2] = JOY_7;
//         portMapping[3] = JOY_8;        
//     } else {
//         portMapping[0] = JOY_1;
//         portMapping[1] = JOY_2;
//         portMapping[2] = JOY_7;
//         portMapping[3] = JOY_8;
//     }

//     // set all palette to black
//     PAL_setColors(0, (u16*) &palette_black[0], 64, DMA);
//     memcpy(&palette[0], &palette_black[0], 64 * 2);

//     // init SFX
//     SFX_init();

//     initProgram();

//     load_rabbits();
//     load_objects_sprites();

//     SYS_doVBlankProcess();

//     while(TRUE)
//     {
//         vdpSprite = vdpSpriteCache;
//         vdpSpriteInd = 1;

//         handleInput();

//         } else if (game_state == GAME_STATE_MENU) {
//             u16 ret = menuFrame();

//             if (ret == 1) {
//                 menuFrame();
//                 PAL_fadeOutAll(30, FALSE);
//                 unloadMenu();
//                 XGM_stopPlay();

//                 loadLevel();
//                 init_level();
//                 PAL_fadeInAll(palette, 30, TRUE);

//                 // start music
//                 if (SYS_isNTSC()) {
//                     XGM_startPlay(bump_music_ntsc);
//                 } else {
//                     XGM_startPlay(bump_music_pal);
//                 }
//                 game_state = GAME_STATE_GAME;
//             }
//         } else if (game_state == GAME_STATE_GAME) {
//             u16 ret = game_frame();

//             if (ret == 1) {
//                 u16 c1;

//                 for(c1 = 0; c1 < JNB_MAX_PLAYERS; c1++)
//                     if (player[c1].bumps >= JNB_END_SCORE)
//                         break;
                
//                 VDP_clearTileMapRect(BG_A, 5, 10, 25, 6);
//                 VDP_clearTileMapRect(BG_B, 5, 10, 25, 6);
                
//                 VDP_drawText("GAME OVER", 13, 11);
//                 char buf[20];
//                 sprintf(buf, "Player %d WIN!", c1 +1);
//                 VDP_drawText(buf, 11, 12);
//                 VDP_drawText("Press START to continue", 6, 14);

//                 game_state = GAME_STATE_END;
//             }
//         } else if (game_state == GAME_STATE_END) {
//             XGM_stopPlay();

//             // clear sprites
//             vdpSprite->y = 0;
//             vdpSprite->link = 0;
//             DMA_queueDmaFast(DMA_VRAM, vdpSpriteCache, VDP_SPRITE_TABLE, 1 * (sizeof(VDPSprite) / 2), 2);
            
//             JOY_waitPress(JOY_ALL, BUTTON_START);
//             PAL_fadeOutAll(30, FALSE);
//             unloadLevel();

//             game_state = GAME_STATE_BOOT;
//         }

//         // remove 1 to get number of hard sprite used
//         vdpSpriteInd--;
//         if (vdpSpriteInd > 0) {
//             // get back to last sprite
//             vdpSprite--;
//             // mark as end
//             vdpSprite->link = 0;
//             // send sprites to VRAM using DMA queue
//             DMA_queueDmaFast(DMA_VRAM, vdpSpriteCache, VDP_SPRITE_TABLE, vdpSpriteInd * (sizeof(VDPSprite) / 2), 2);
//         } else {
//             // set 1st sprite off screen and mark as end
//             vdpSprite->y = 0;
//             vdpSprite->link = 0;
//             // send sprites to VRAM using DMA queue
//             DMA_queueDmaFast(DMA_VRAM, vdpSpriteCache, VDP_SPRITE_TABLE, 1 * (sizeof(VDPSprite) / 2), 2);
//         }
        
//         // sync frame and do vblank process
//         SYS_doVBlankProcess();
//     }

//     return 0;
// }

// static void handleInput() {
//     if (!ai[0]) {
//         u16 value = JOY_readJoypad(portMapping[0]);
//         addkey(((KEY_PL1_JUMP) & 0x7fff) | ((value & BUTTON_A) ? 0x0 : 0x8000));
//         addkey(((KEY_PL1_LEFT) & 0x7fff) | ((value & BUTTON_LEFT) ? 0x0 : 0x8000));
//         addkey(((KEY_PL1_RIGHT) & 0x7fff) | ((value & BUTTON_RIGHT) ? 0x0 : 0x8000));
//     }
// #ifndef __DEMO__
//     if (!ai[1]) {
//         u16 value = JOY_readJoypad(portMapping[1]);
//         addkey(((KEY_PL1_JUMP + 0x10) & 0x7fff) | ((value & BUTTON_A) ? 0x0 : 0x8000));
//         addkey(((KEY_PL1_LEFT + 0x10) & 0x7fff) | ((value & BUTTON_LEFT) ? 0x0 : 0x8000));
//         addkey(((KEY_PL1_RIGHT + 0x10) & 0x7fff) | ((value & BUTTON_RIGHT) ? 0x0 : 0x8000));
//     }
//     if (!ai[2]) {
//         u16 value = JOY_readJoypad(portMapping[2]);
//         addkey(((KEY_PL1_JUMP + 0x20) & 0x7fff) | ((value & BUTTON_A) ? 0x0 : 0x8000));
//         addkey(((KEY_PL1_LEFT + 0x20) & 0x7fff) | ((value & BUTTON_LEFT) ? 0x0 : 0x8000));
//         addkey(((KEY_PL1_RIGHT + 0x20) & 0x7fff) | ((value & BUTTON_RIGHT) ? 0x0 : 0x8000));
//     }
//     if (!ai[2]) {
//         u16 value = JOY_readJoypad(portMapping[3]);
//         addkey(((KEY_PL1_JUMP + 0x30) & 0x7fff) | ((value & BUTTON_A) ? 0x0 : 0x8000));
//         addkey(((KEY_PL1_LEFT + 0x30) & 0x7fff) | ((value & BUTTON_LEFT) ? 0x0 : 0x8000));
//         addkey(((KEY_PL1_RIGHT + 0x30) & 0x7fff) | ((value & BUTTON_RIGHT) ? 0x0 : 0x8000));
//     }
// #endif
// }

void draw_load()
{
	print_centered_text(JO_SCREEN_HEIGHT/2/8, "LOADING...", JO_COLOR_INDEX_White);
}

void title() 
{
	if (action_counter <= 1)
	{
		jo_clear_screen();
		jo_audio_stop_cd();
	}
	else if (action_counter <= 3)
	{
		draw_load();
	}
	else if (action_counter == 4)
	{
		load_title_sprites();
		init_menu();
//             PAL_fadeInAll(palette, 30, TRUE);
		jo_audio_play_cd_track(TITLE_TRACKID, TITLE_TRACKID, true);
		jo_clear_screen();
	}
	else
	{
		load_menu();
		unsigned short result = menu_frame();
		if (result) 
		{
			action_counter = 0;
			current_game_mode = MODE_GAME;

			menu_frame();
			unload_title_sprites();
			unload_menu();
	//                 PAL_fadeOutAll(30, FALSE);
	//                 unloadMenu();
	//                 XGM_stopPlay();
		}
	}
}

void cooldown() 
{
	if (action_counter <= 1)
	{
		jo_clear_screen();
		jo_audio_stop_cd();
	}
	else if (action_counter == 10)
	{
		action_counter = 0;
		current_game_mode = MODE_TITLE;
	}
}

void play()
{
	if (action_counter <= 1)
	{
		// clear screen first before anything is drawn
		jo_clear_screen();
		jo_audio_stop_cd();
	}
	else if (action_counter <= 3)
	{
		draw_load();
	}
	else if (action_counter == 4)
	{
		// allow time for backgrounds to load
		load_game_assets();
		jo_audio_play_cd_track(GAME_TRACKID, GAME_TRACKID, true);
//                 PAL_fadeInAll(palette, 30, TRUE);
		init_level();
		jo_clear_screen();
	}
	else
	{
		load_level();
		unsigned short ret = game_frame();

		if (ret == 1) 
		{
			unsigned short c1;
			unsigned short winner = 0;
			bool is_start_pressed = false;
			for(c1 = 0; c1 < JNB_MAX_PLAYERS; c1++)
			{
				if (player[c1].bumps >= JNB_END_SCORE)
					winner = c1;

				if (!is_start_pressed && player[c1].enabled && !ai[c1])
					is_start_pressed = is_pad_key_pressed(player[c1].input_port, JO_KEY_START);
			}
                
			draw_game_over_prompt(winner);
			if (is_start_pressed)
			{
				action_counter = 0;
				current_game_mode = MODE_COOLDOWN;
				unload_game_assets();
			}
		}
	}
}

void update_game()
{
	if (action_counter == 0)
		jo_disable_all_screen_color_filter(); // need to clear at start of game loop for smoother transitions
	
	if (action_counter < MAX_ACTION_CYCLES)
		action_counter++;

	switch (current_game_mode)
	{
		// case MODE_INTRO_GRAPHIC:
		// 	intro_graphic();
		// 	break;

		// case MODE_INTRO_TEXT:
		// 	run_intro_text();
		// 	break;

		case MODE_TITLE:
			title();
			break;

		// case MODE_INSTRUCTIONS:
		// 	instructions();
		// 	break;

		// case MODE_CREDITS:
		// 	credits();
		// 	break;

		// case MODE_HIGH_SCORES:
		// 	high_scores();
		// 	break;

		// case MODE_HOF:
		// 	hof();
		// 	break;

		case MODE_COOLDOWN:
			cooldown();
			break;

		case MODE_GAME:
			play();
			break;

		// case MODE_LOAD:
		// 	load();
		// 	break;

		default:
			jo_printf_with_color(0, 0, JO_COLOR_INDEX_White, "Hello world!");
			action_counter = 0; // always reset as we are not timing anything
			break;
	}
}

void jo_main(void) 
{
	init();
	// jo_core_add_vblank_callback(sdrv_vblank_rq);
    jo_core_add_callback(update_game);
	jo_core_run();
}

/*
** END OF FILE
*/