#include <jo/jo.h>

#include "global.h"
#include "sfx.h"
#include "utils.h"

#define SOUND_MIN_CHANNEL_INDEX 0

static unsigned int next_pcm_channel = SOUND_MIN_CHANNEL_INDEX;
static jo_sound jump1_sfx;
static jo_sound jump2_sfx;
static jo_sound jump3_sfx;
static jo_sound splash1_sfx;
static jo_sound splash2_sfx;
static jo_sound splash3_sfx;
static jo_sound spring1_sfx;
static jo_sound spring2_sfx;
static jo_sound spring3_sfx;
static jo_sound death1_sfx;
static jo_sound death2_sfx;
static jo_sound death3_sfx;

void SFX_init(void)
{
    jo_audio_load_pcm("JUMP1.PCM", JoSoundMono16Bit, &jump1_sfx);
    jump1_sfx.sample_rate = 44100;
    jo_audio_load_pcm("JUMP2.PCM", JoSoundMono16Bit, &jump2_sfx);
    jump2_sfx.sample_rate = 44100;
    jo_audio_load_pcm("JUMP3.PCM", JoSoundMono16Bit, &jump3_sfx);
    jump3_sfx.sample_rate = 44100;
    // XGM_setPCM(SFX_JUMP_1, jump_1_sfx, sizeof(jump_1_sfx));
    // XGM_setPCM(SFX_JUMP_2, jump_2_sfx, sizeof(jump_2_sfx));
    // XGM_setPCM(SFX_JUMP_3, jump_3_sfx, sizeof(jump_3_sfx));
    // XGM_setPCM(SFX_JUMP_4, jump_3_sfx, sizeof(jump_3_sfx));
    jo_audio_load_pcm("DEATH1.PCM", JoSoundMono16Bit, &death1_sfx);
    death1_sfx.sample_rate = 44100;
    jo_audio_load_pcm("DEATH2.PCM", JoSoundMono16Bit, &death2_sfx);
    death2_sfx.sample_rate = 44100;
    jo_audio_load_pcm("DEATH3.PCM", JoSoundMono16Bit, &death3_sfx);
    death3_sfx.sample_rate = 44100;
    // XGM_setPCM(SFX_DEATH_1, death_1_sfx, sizeof(death_1_sfx));
    // XGM_setPCM(SFX_DEATH_2, death_2_sfx, sizeof(death_2_sfx));
    // XGM_setPCM(SFX_DEATH_3, death_3_sfx, sizeof(death_3_sfx));
    // XGM_setPCM(SFX_DEATH_4, death_3_sfx, sizeof(death_3_sfx));
    jo_audio_load_pcm("SPLASH1.PCM", JoSoundMono16Bit, &splash1_sfx);
    jump1_sfx.sample_rate = 44100;
    jo_audio_load_pcm("SPLASH2.PCM", JoSoundMono16Bit, &splash2_sfx);
    jump2_sfx.sample_rate = 44100;
    jo_audio_load_pcm("SPLASH3.PCM", JoSoundMono16Bit, &splash3_sfx);
    jump3_sfx.sample_rate = 44100;
    // XGM_setPCM(SFX_SPLASH_1, splash_1_sfx, sizeof(splash_1_sfx));
    // XGM_setPCM(SFX_SPLASH_2, splash_2_sfx, sizeof(splash_2_sfx));
    // XGM_setPCM(SFX_SPLASH_3, splash_3_sfx, sizeof(splash_3_sfx));
    // XGM_setPCM(SFX_SPLASH_4, splash_3_sfx, sizeof(splash_3_sfx));
    jo_audio_load_pcm("SPRING1.PCM", JoSoundMono16Bit, &spring1_sfx);
    spring1_sfx.sample_rate = 44100;
    jo_audio_load_pcm("SPRING2.PCM", JoSoundMono16Bit, &spring2_sfx);
    spring2_sfx.sample_rate = 44100;
    jo_audio_load_pcm("SPRING3.PCM", JoSoundMono16Bit, &spring3_sfx);
    spring3_sfx.sample_rate = 44100;
    // XGM_setPCM(SFX_SPRING_1, spring_1_sfx, sizeof(spring_1_sfx));
    // XGM_setPCM(SFX_SPRING_2, spring_2_sfx, sizeof(spring_2_sfx));
    // XGM_setPCM(SFX_SPRING_3, spring_3_sfx, sizeof(spring_3_sfx));
    // XGM_setPCM(SFX_SPRING_4, spring_3_sfx, sizeof(spring_3_sfx));
}

void play_jump_sfx()
{
    int sound_index = (get_zero_based_random(3));
    jo_sound selected_sound = jump1_sfx;
    if (sound_index == 1)
        selected_sound = jump2_sfx;
    else if (sound_index >= 2)
        selected_sound = jump3_sfx;

    jo_audio_play_sound_on_channel(&selected_sound, next_pcm_channel++);
    if (next_pcm_channel == JO_SOUND_MAX_CHANNEL) 
    {
        next_pcm_channel = SOUND_MIN_CHANNEL_INDEX;
    }
}

void play_death_sfx()
{
    int sound_index = (get_zero_based_random(3));
    jo_sound selected_sound = death1_sfx;
    if (sound_index == 1)
        selected_sound = death2_sfx;
    else if (sound_index >= 2)
        selected_sound = death3_sfx;

    jo_audio_play_sound_on_channel(&selected_sound, next_pcm_channel++);
    if (next_pcm_channel == JO_SOUND_MAX_CHANNEL) 
    {
        next_pcm_channel = SOUND_MIN_CHANNEL_INDEX;
    }
}

void play_splash_sfx()
{
    int sound_index = (get_zero_based_random(3));
    jo_sound selected_sound = splash1_sfx;
    if (sound_index == 1)
        selected_sound = splash2_sfx;
    else if (sound_index >= 2)
        selected_sound = splash3_sfx;

    jo_audio_play_sound_on_channel(&selected_sound, next_pcm_channel++);
    if (next_pcm_channel == JO_SOUND_MAX_CHANNEL) 
    {
        next_pcm_channel = SOUND_MIN_CHANNEL_INDEX;
    }
}

void play_spring_sfx()
{
    int sound_index = (get_zero_based_random(3));
    jo_sound selected_sound = spring1_sfx;
    if (sound_index == 1)
        selected_sound = spring2_sfx;
    else if (sound_index >= 2)
        selected_sound = spring3_sfx;

    jo_audio_play_sound_on_channel(&selected_sound, next_pcm_channel++);
    if (next_pcm_channel == JO_SOUND_MAX_CHANNEL) 
    {
        next_pcm_channel = SOUND_MIN_CHANNEL_INDEX;
    }
}
