#include <jo/jo.h>

// #include "bank.h"
#include "global.h"
#include "objects.h"
#include "utils.h"
// #include "resources.h"

#define FULL_UPDATE_BUDGET 40

static int smoke1_sprite_id;
static int smoke2_sprite_id;
static int smoke3_sprite_id;
static int smoke4_sprite_id;
static int smoke5_sprite_id;

static jo_tile  smoke_tileset[] = 
{
    {0, 0, 8, 8},
    {8, 0, 8, 8},
    {16, 0, 8, 8},
    {24, 0, 8, 8},
    {32, 0, 8, 8}
};

#define SMOKE_TILE_COUNT JO_TILE_COUNT(smoke_tileset)

static int spring1_sprite_id;
static int spring2_sprite_id;
static int spring3_sprite_id;
static int spring4_sprite_id;
static int spring5_sprite_id;
static int spring6_sprite_id;

static jo_tile  spring_tileset[] = 
{
    {0, 0, 16, 16},
    {16, 0, 16, 16},
    {32, 0, 16, 16},
    {48, 0, 16, 16},
    {64, 0, 16, 16},
    {80, 0, 16, 16}
};

#define SPRING_TILE_COUNT JO_TILE_COUNT(spring_tileset)

static int splash1_sprite_id;
static int splash2_sprite_id;
static int splash3_sprite_id;
static int splash4_sprite_id;
static int splash5_sprite_id;
static int splash6_sprite_id;
static int splash7_sprite_id;
static int splash8_sprite_id;
static int splash9_sprite_id;

static jo_tile  splash_tileset[] = 
{
    {0, 0, 24, 16},
    {24, 0, 24, 16},
    {48, 0, 24, 16},
    {48, 0, 24, 16},
    {72, 0, 24, 16},
    {96, 0, 24, 16},
    {120, 0, 24, 16},
    {144, 0, 24, 16},
    {168, 0, 24, 16}
};

#define SPLASH_TILE_COUNT JO_TILE_COUNT(splash_tileset)

static int flesh1_sprite_id;
static int flesh2_sprite_id;
static int flesh3_sprite_id;
static int flesh4_sprite_id;

static jo_tile  flesh_tileset[] = 
{
    {0, 0, 8, 8},
    {8, 0, 8, 8},
    {16, 0, 8, 8},
    {24, 0, 8, 8}
};

#define FLESH_TILE_COUNT JO_TILE_COUNT(flesh_tileset)

static int fur1_sprite_id;
static int fur2_sprite_id;
static int fur3_sprite_id;
static int fur4_sprite_id;
static int fur5_sprite_id;
static int fur6_sprite_id;
static int fur7_sprite_id;
static int fur8_sprite_id;
static int fur9_sprite_id;
static int fur10_sprite_id;
static int fur11_sprite_id;
static int fur12_sprite_id;
static int fur13_sprite_id;
static int fur14_sprite_id;
static int fur15_sprite_id;
static int fur16_sprite_id;
static int fur17_sprite_id;
static int fur18_sprite_id;
static int fur19_sprite_id;
static int fur20_sprite_id;
static int fur21_sprite_id;
static int fur22_sprite_id;
static int fur23_sprite_id;
static int fur24_sprite_id;
static int fur25_sprite_id;
static int fur26_sprite_id;
static int fur27_sprite_id;
static int fur28_sprite_id;
static int fur29_sprite_id;
static int fur30_sprite_id;
static int fur31_sprite_id;
static int fur32_sprite_id;

static jo_tile  fur_tileset[] = 
{
    {0, 0, 8, 8},
    {8, 0, 8, 8},
    {16, 0, 8, 8},
    {24, 0, 8, 8},
    {32, 0, 8, 8},
    {40, 0, 8, 8},
    {48, 0, 8, 8},
    {56, 0, 8, 8},
    {64, 0, 8, 8},
    {72, 0, 8, 8},
    {80, 0, 8, 8},
    {88, 0, 8, 8},
    {96, 0, 8, 8},
    {104, 0, 8, 8},
    {112, 0, 8, 8},
    {120, 0, 8, 8},
    {128, 0, 8, 8},
    {136, 0, 8, 8},
    {144, 0, 8, 8},
    {152, 0, 8, 8},
    {160, 0, 8, 8},
    {168, 0, 8, 8},
    {176, 0, 8, 8},
    {184, 0, 8, 8},
    {192, 0, 8, 8},
    {200, 0, 8, 8},
    {208, 0, 8, 8},
    {216, 0, 8, 8},
    {224, 0, 8, 8},
    {232, 0, 8, 8},
    {240, 0, 8, 8},
    {248, 0, 8, 8}
};

#define FUR_TILE_COUNT JO_TILE_COUNT(fur_tileset)

static int ybutterfly1_sprite_id;
static int ybutterfly2_sprite_id;
static int ybutterfly3_sprite_id;
static int ybutterfly4_sprite_id;
static int ybutterfly5_sprite_id;
static int ybutterfly6_sprite_id;
static int ybutterfly7_sprite_id;
static int ybutterfly8_sprite_id;
static int ybutterfly9_sprite_id;
static int ybutterfly10_sprite_id;
static int ybutterfly11_sprite_id;
static int ybutterfly12_sprite_id;

static jo_tile  ybutterfly_tileset[] = 
{
    {0, 0, 8, 8},
    {8, 0, 8, 8},
    {16, 0, 8, 8},
    {24, 0, 8, 8},
    {32, 0, 8, 8},
    {40, 0, 8, 8},
    {48, 0, 8, 8},
    {56, 0, 8, 8},
    {64, 0, 8, 8},
    {72, 0, 8, 8},
    {80, 0, 8, 8},
    {88, 0, 8, 8}
};

#define YBUTTERFLY_TILE_COUNT JO_TILE_COUNT(ybutterfly_tileset)

static int pbutterfly1_sprite_id;
static int pbutterfly2_sprite_id;
static int pbutterfly3_sprite_id;
static int pbutterfly4_sprite_id;
static int pbutterfly5_sprite_id;
static int pbutterfly6_sprite_id;
static int pbutterfly7_sprite_id;
static int pbutterfly8_sprite_id;
static int pbutterfly9_sprite_id;
static int pbutterfly10_sprite_id;
static int pbutterfly11_sprite_id;
static int pbutterfly12_sprite_id;

static jo_tile  pbutterfly_tileset[] = 
{
    {0, 0, 8, 8},
    {8, 0, 8, 8},
    {16, 0, 8, 8},
    {24, 0, 8, 8},
    {32, 0, 8, 8},
    {40, 0, 8, 8},
    {48, 0, 8, 8},
    {56, 0, 8, 8},
    {64, 0, 8, 8},
    {72, 0, 8, 8},
    {80, 0, 8, 8},
    {88, 0, 8, 8}
};

#define PBUTTERFLY_TILE_COUNT JO_TILE_COUNT(pbutterfly_tileset)

static Bank* objects_bank;
static object_t* first_object = JO_NULL;

object_t springs[8];
unsigned short springs_count;

#define RANDOM_SPAWNER_SIZE  256
static bool spawner[RANDOM_SPAWNER_SIZE];
static unsigned short random_spawner_ind = 0;
static unsigned short random_spawner_offset = 1;

// from -20 to 420
static const unsigned short x_correction[] = { 112, 113, 114, 115, 116, 116, 117, 118, 119, 120, 120, 121, 122, 123, 124, 124, 125, 126, 127, 128, 128, 128, 129, 130, 131, 132, 132, 133, 134, 135, 136, 136, 137, 138, 139, 140, 140, 141, 142, 143, 144, 144, 145, 146, 147, 148, 148, 149, 150, 151, 152, 152, 153, 154, 155, 156, 156, 157, 158, 159, 160, 160, 161, 162, 163, 164, 164, 165, 166, 167, 168, 168, 169, 170, 171, 172, 172, 173, 174, 175, 176, 176, 177, 178, 179, 180, 180, 181, 182, 183, 184, 184, 185, 186, 187, 188, 188, 189, 190, 191, 192, 192, 193, 194, 195, 196, 196, 197, 198, 199, 200, 200, 201, 202, 203, 204, 204, 205, 206, 207, 208, 208, 209, 210, 211, 212, 212, 213, 214, 215, 216, 216, 217, 218, 219, 220, 220, 221, 222, 223, 224, 224, 225, 226, 227, 228, 228, 229, 230, 231, 232, 232, 233, 234, 235, 236, 236, 237, 238, 239, 240, 240, 241, 242, 243, 244, 244, 245, 246, 247, 248, 248, 249, 250, 251, 252, 252, 253, 254, 255, 256, 256, 257, 258, 259, 260, 260, 261, 262, 263, 264, 264, 265, 266, 267, 268, 268, 269, 270, 271, 272, 272, 273, 274, 275, 276, 276, 277, 278, 279, 280, 280, 281, 282, 283, 284, 284, 285, 286, 287, 288, 288, 289, 290, 291, 292, 292, 293, 294, 295, 296, 296, 297, 298, 299, 300, 300, 301, 302, 303, 304, 304, 305, 306, 307, 308, 308, 309, 310, 311, 312, 312, 313, 314, 315, 316, 316, 317, 318, 319, 320, 320, 321, 322, 323, 324, 324, 325, 326, 327, 328, 328, 329, 330, 331, 332, 332, 333, 334, 335, 336, 336, 337, 338, 339, 340, 340, 341, 342, 343, 344, 344, 345, 346, 347, 348, 348, 349, 350, 351, 352, 352, 353, 354, 355, 356, 356, 357, 358, 359, 360, 360, 361, 362, 363, 364, 364, 365, 366, 367, 368, 368, 369, 370, 371, 372, 372, 373, 374, 375, 376, 376, 377, 378, 379, 380, 380, 381, 382, 383, 384, 384, 385, 386, 387, 388, 388, 389, 390, 391, 392, 392, 393, 394, 395, 396, 396, 397, 398, 399, 400, 400, 401, 402, 403, 404, 404, 405, 406, 407, 408, 408, 409, 410, 411, 412, 412, 413, 414, 415, 416, 416, 417, 418, 419, 420, 420, 421, 422, 423, 424, 424, 425, 426, 427, 428, 428, 429, 430, 431, 432, 432, 433, 434, 435, 436, 436, 437, 438, 439, 440, 440, 441, 442, 443, 444, 444, 445, 446, 447, 448, 448, 449, 450, 451, 452, 452, 453, 454, 455, 456, 456, 457, 458, 459, 460, 460, 461, 462, 463 };
static const unsigned short* px = &x_correction[20];

// from -130 to 260
static const unsigned short y_correction[] = { 15, 16, 16, 17, 18, 19, 20, 21, 22, 23, 23, 24, 25, 26, 27, 28, 29, 30, 30, 31, 32, 33, 34, 35, 36, 37, 37, 38, 39, 40, 41, 42, 43, 44, 44, 45, 46, 47, 48, 49, 50, 51, 51, 52, 53, 54, 55, 56, 57, 58, 58, 59, 60, 61, 62, 63, 64, 65, 65, 66, 67, 68, 69, 70, 71, 72, 72, 73, 74, 75, 76, 77, 78, 79, 79, 80, 81, 82, 83, 84, 85, 86, 86, 87, 88, 89, 90, 91, 92, 93, 93, 94, 95, 96, 97, 98, 99, 100, 100, 101, 102, 103, 104, 105, 106, 107, 107, 108, 109, 110, 111, 112, 113, 114, 114, 115, 116, 117, 118, 119, 120, 121, 121, 122, 123, 124, 125, 126, 127, 128, 128, 128, 129, 130, 131, 132, 133, 134, 135, 135, 136, 137, 138, 139, 140, 141, 142, 142, 143, 144, 145, 146, 147, 148, 149, 149, 150, 151, 152, 153, 154, 155, 156, 156, 157, 158, 159, 160, 161, 162, 163, 163, 164, 165, 166, 167, 168, 169, 170, 170, 171, 172, 173, 174, 175, 176, 177, 177, 178, 179, 180, 181, 182, 183, 184, 184, 185, 186, 187, 188, 189, 190, 191, 191, 192, 193, 194, 195, 196, 197, 198, 198, 199, 200, 201, 202, 203, 204, 205, 205, 206, 207, 208, 209, 210, 211, 212, 212, 213, 214, 215, 216, 217, 218, 219, 219, 220, 221, 222, 223, 224, 225, 226, 226, 227, 228, 229, 230, 231, 232, 233, 233, 234, 235, 236, 237, 238, 239, 240, 240, 241, 242, 243, 244, 245, 246, 247, 247, 248, 249, 250, 251, 252, 253, 254, 254, 255, 256, 257, 258, 259, 260, 261, 261, 262, 263, 264, 265, 266, 267, 268, 268, 269, 270, 271, 272, 273, 274, 275, 275, 276, 277, 278, 279, 280, 281, 282, 282, 283, 284, 285, 286, 287, 288, 289, 289, 290, 291, 292, 293, 294, 295, 296, 296, 297, 298, 299, 300, 301, 302, 303, 303, 304, 305, 306, 307, 308, 309, 310, 310, 311, 312, 313, 314, 315, 316, 317, 317, 318, 319, 320, 321, 322, 323, 324, 324, 325, 326, 327, 328, 329, 330, 331, 331, 332, 333, 334, 335, 336, 337, 338, 338, 339, 340, 341, 342, 343, 344, 345, 345, 346, 347, 348, 349, 350, 351, 352, 352, 353, 354 };
static const unsigned short* py = &y_correction[130];

const object_anim_t object_anims[8] = {
    {
        6, 0, // OBJ_ANIM_SPRING (spring.bmp)
        { {0, 3}, {1, 3}, {2, 3}, {3, 3}, {4, 3}, {5, 3}, {0, 0}, {0, 0},{0, 0},{0, 0} }
    }, {
        9, 0, // OBJ_ANIM_SPLASH (splash.bmp)
        { {0, 2}, {1, 2}, {2, 2}, {3, 2}, {4, 2}, {5, 2}, {6, 2}, {7, 2}, {8, 2}, {0, 0} }
    }, {
        5, 0, // OBJ_ANIM_SMOKE (smoke.bmp)
        { {0, 3}, {1, 3}, {1, 3}, {2, 3}, {3, 3}, {4, 3}, {0, 0}, {0, 0}, {0, 0},{0, 0} }
    }, {
        10, 0, // OBJ_ANIM_YEL_BUTFLY_RIGHT
        { {0, 2}, {1, 2}, {2, 2}, {3, 2}, {4, 2}, {5, 2}, {4, 2}, {3, 2}, {2, 2}, {1, 2} }
    }, {
        10, 0, // OBJ_ANIM_YEL_BUTFLY_LEFT
        { {6, 2}, {7, 2}, {8, 2}, {9, 2}, {10, 2}, {11, 2}, {10, 2}, {9, 2}, {8, 2}, {7, 2} }
    }, {
        10, 0, // OBJ_ANIM_PINK_BUTFLY_RIGHT
        { {0, 2}, {1, 2}, {2, 2}, {3, 2}, {4, 2}, {5, 2}, {4, 2}, {3, 2}, {2, 2}, {1, 2} }
    }, {
        10, 0, // OBJ_ANIM_PINK_BUTFLY_LEFT
        { {6, 2}, {7, 2}, {8, 2}, {9, 2}, {10, 2}, {11, 2}, {10, 2}, {9, 2}, {8, 2}, {7, 2} }
    }, {
        4, 0, // OBJ_ANIM_FLESH_TRACE
        { {0, 4}, {1, 4}, {2, 4}, {3, 4}, {0, 0}, {0, 0}, {0, 0}, {0, 0}, {0, 0}, {0, 0} }
    }
};

static const struct {
    short x, y;
} objects_frame_hs[4][32] = {
    { {0, 3}, {0, 4}, {0, 8}, {0, 6}, {0, 4}, {0, 3} }, // OBJ_SPRING
    { {4, 4}, {6, 6}, {8, 8}, {10, 9}, {11, 10}, {12, 9}, {13, 7}, {14, 4}, {15, 1} }, // OBJ_SPLASH
    { {0, 0}, {1, 1}, {2, 2}, {2, 2}, {2, 2} }, // OBJ_SMOKE
    { {4, 3}, {5, 2}, {5, 1}, {5, 0}, {5, 0}, {4, 0}, {2, 3}, {2, 2}, {3, 1}, {2, 0}, {2, 0}, {2, 0} } // OBJ_YEL_BUTFLY && OBJ_PINK_BUTFLY
};

static short sprites_tile_ind[8][32];

void init_objects() 
{
    objects_bank = BANK_create(NUM_OBJECTS, sizeof(object_t));
    for(unsigned short i = 0; i < RANDOM_SPAWNER_SIZE; i++)
        spawner[i] = get_zero_based_random(100) < 30;
}

void clear_objects() 
{
    BANK_clear(objects_bank);
    first_object = JO_NULL;
}

void clear_springs()
{
    jo_memset(springs, 0, sizeof(springs));
    springs_count = 0;
}

void load_objects_sprites() 
{
    // load Smoke Sprites
    smoke1_sprite_id = jo_sprite_add_tga_tileset(JO_ROOT_DIR, "SMOKE.TGA", JO_COLOR_RGB(255, 0, 255), smoke_tileset, SMOKE_TILE_COUNT);
    sprites_tile_ind[OBJ_SMOKE][0] = smoke1_sprite_id;
	smoke2_sprite_id = smoke1_sprite_id + 1;
    sprites_tile_ind[OBJ_SMOKE][1] = smoke2_sprite_id;
	smoke3_sprite_id = smoke1_sprite_id + 2;
    sprites_tile_ind[OBJ_SMOKE][2] = smoke3_sprite_id;
	smoke4_sprite_id = smoke1_sprite_id + 3;
    sprites_tile_ind[OBJ_SMOKE][3] = smoke4_sprite_id;
	smoke5_sprite_id = smoke1_sprite_id + 4;
    sprites_tile_ind[OBJ_SMOKE][4] = smoke5_sprite_id;

    // load Spring Sprites
    spring1_sprite_id = jo_sprite_add_tga_tileset(JO_ROOT_DIR, "SPRING.TGA", JO_COLOR_RGB(255, 0, 255), spring_tileset, SPRING_TILE_COUNT);
    sprites_tile_ind[OBJ_SPRING][0] = spring1_sprite_id;
	spring2_sprite_id = spring1_sprite_id + 1;
    sprites_tile_ind[OBJ_SPRING][1] = spring2_sprite_id;
	spring3_sprite_id = spring1_sprite_id + 2;
    sprites_tile_ind[OBJ_SPRING][2] = spring3_sprite_id;
	spring4_sprite_id = spring1_sprite_id + 3;
    sprites_tile_ind[OBJ_SPRING][3] = spring4_sprite_id;
	spring5_sprite_id = spring1_sprite_id + 4;
    sprites_tile_ind[OBJ_SPRING][4] = spring5_sprite_id;
	spring6_sprite_id = spring1_sprite_id + 5;
    sprites_tile_ind[OBJ_SPRING][5] = spring6_sprite_id;
    
    // load Splash Sprites
    splash1_sprite_id = jo_sprite_add_tga_tileset(JO_ROOT_DIR, "SPLASH.TGA", JO_COLOR_RGB(255, 0, 255), splash_tileset, SPLASH_TILE_COUNT);
    sprites_tile_ind[OBJ_SPLASH][0] = splash1_sprite_id;
	splash2_sprite_id = splash1_sprite_id + 1;
    sprites_tile_ind[OBJ_SPLASH][1] = splash2_sprite_id;
	splash3_sprite_id = splash1_sprite_id + 2;
    sprites_tile_ind[OBJ_SPLASH][2] = splash3_sprite_id;
	splash4_sprite_id = splash1_sprite_id + 3;
    sprites_tile_ind[OBJ_SPLASH][3] = splash4_sprite_id;
	splash5_sprite_id = splash1_sprite_id + 4;
    sprites_tile_ind[OBJ_SPLASH][4] = splash5_sprite_id;
	splash6_sprite_id = splash1_sprite_id + 5;
    sprites_tile_ind[OBJ_SPLASH][5] = splash6_sprite_id;
	splash7_sprite_id = splash1_sprite_id + 6;
    sprites_tile_ind[OBJ_SPLASH][6] = splash7_sprite_id;
	splash8_sprite_id = splash1_sprite_id + 7;
    sprites_tile_ind[OBJ_SPLASH][7] = splash8_sprite_id;
	splash9_sprite_id = splash1_sprite_id + 8;
    sprites_tile_ind[OBJ_SPLASH][8] = splash9_sprite_id;
    
    // load Flesh Sprites
    flesh1_sprite_id = jo_sprite_add_tga_tileset(JO_ROOT_DIR, "FLESH.TGA", JO_COLOR_RGB(255, 0, 255), flesh_tileset, FLESH_TILE_COUNT);
    sprites_tile_ind[OBJ_FLESH][0] = flesh1_sprite_id;
    sprites_tile_ind[OBJ_FLESH_TRACE][0] = flesh1_sprite_id;
	flesh2_sprite_id = flesh1_sprite_id + 1;
    sprites_tile_ind[OBJ_FLESH][1] = flesh2_sprite_id;
    sprites_tile_ind[OBJ_FLESH_TRACE][1] = flesh2_sprite_id;
	flesh3_sprite_id = flesh1_sprite_id + 2;
    sprites_tile_ind[OBJ_FLESH][2] = flesh3_sprite_id;
    sprites_tile_ind[OBJ_FLESH_TRACE][2] = flesh3_sprite_id;
	flesh4_sprite_id = flesh1_sprite_id + 3;
    sprites_tile_ind[OBJ_FLESH][3] = flesh4_sprite_id;
    sprites_tile_ind[OBJ_FLESH_TRACE][3] = flesh4_sprite_id;
	
    // load Fur Sprites
    fur1_sprite_id = jo_sprite_add_tga_tileset(JO_ROOT_DIR, "FUR.TGA", JO_COLOR_RGB(255, 0, 255), fur_tileset, FUR_TILE_COUNT);
    sprites_tile_ind[OBJ_FUR][0] = fur1_sprite_id;
	fur2_sprite_id = fur1_sprite_id + 1;
    sprites_tile_ind[OBJ_FUR][1] = fur2_sprite_id;
	fur3_sprite_id = fur1_sprite_id + 2;
    sprites_tile_ind[OBJ_FUR][2] = fur3_sprite_id;
	fur4_sprite_id = fur1_sprite_id + 3;
    sprites_tile_ind[OBJ_FUR][3] = fur4_sprite_id;
	fur5_sprite_id = fur1_sprite_id + 4;
    sprites_tile_ind[OBJ_FUR][4] = fur5_sprite_id;
	fur6_sprite_id = fur1_sprite_id + 5;
    sprites_tile_ind[OBJ_FUR][5] = fur6_sprite_id;
	fur7_sprite_id = fur1_sprite_id + 6;
    sprites_tile_ind[OBJ_FUR][6] = fur7_sprite_id;
	fur8_sprite_id = fur1_sprite_id + 7;
    sprites_tile_ind[OBJ_FUR][7] = fur8_sprite_id;
	fur9_sprite_id = fur1_sprite_id + 8;
    sprites_tile_ind[OBJ_FUR][8] = fur9_sprite_id;
	fur10_sprite_id = fur1_sprite_id + 9;
    sprites_tile_ind[OBJ_FUR][9] = fur10_sprite_id;
	fur11_sprite_id = fur1_sprite_id + 10;
    sprites_tile_ind[OBJ_FUR][10] = fur11_sprite_id;
	fur12_sprite_id = fur1_sprite_id + 11;
    sprites_tile_ind[OBJ_FUR][11] = fur12_sprite_id;
	fur13_sprite_id = fur1_sprite_id + 12;
    sprites_tile_ind[OBJ_FUR][12] = fur13_sprite_id;
	fur14_sprite_id = fur1_sprite_id + 13;
    sprites_tile_ind[OBJ_FUR][13] = fur14_sprite_id;
	fur15_sprite_id = fur1_sprite_id + 14;
    sprites_tile_ind[OBJ_FUR][14] = fur15_sprite_id;
	fur16_sprite_id = fur1_sprite_id + 15;
    sprites_tile_ind[OBJ_FUR][15] = fur16_sprite_id;
	fur17_sprite_id = fur1_sprite_id + 16;
    sprites_tile_ind[OBJ_FUR][16] = fur17_sprite_id;
	fur18_sprite_id = fur1_sprite_id + 17;
    sprites_tile_ind[OBJ_FUR][17] = fur18_sprite_id;
	fur19_sprite_id = fur1_sprite_id + 18;
    sprites_tile_ind[OBJ_FUR][18] = fur19_sprite_id;
	fur20_sprite_id = fur1_sprite_id + 19;
    sprites_tile_ind[OBJ_FUR][19] = fur20_sprite_id;
	fur21_sprite_id = fur1_sprite_id + 20;
    sprites_tile_ind[OBJ_FUR][20] = fur21_sprite_id;
	fur22_sprite_id = fur1_sprite_id + 21;
    sprites_tile_ind[OBJ_FUR][21] = fur22_sprite_id;
	fur23_sprite_id = fur1_sprite_id + 22;
    sprites_tile_ind[OBJ_FUR][22] = fur23_sprite_id;
	fur24_sprite_id = fur1_sprite_id + 23;
    sprites_tile_ind[OBJ_FUR][23] = fur24_sprite_id;
	fur25_sprite_id = fur1_sprite_id + 24;
    sprites_tile_ind[OBJ_FUR][24] = fur25_sprite_id;
	fur26_sprite_id = fur1_sprite_id + 25;
    sprites_tile_ind[OBJ_FUR][25] = fur26_sprite_id;
	fur27_sprite_id = fur1_sprite_id + 26;
    sprites_tile_ind[OBJ_FUR][26] = fur27_sprite_id;
	fur28_sprite_id = fur1_sprite_id + 27;
    sprites_tile_ind[OBJ_FUR][27] = fur28_sprite_id;
	fur29_sprite_id = fur1_sprite_id + 28;
    sprites_tile_ind[OBJ_FUR][28] = fur29_sprite_id;
	fur30_sprite_id = fur1_sprite_id + 29;
    sprites_tile_ind[OBJ_FUR][29] = fur30_sprite_id;
	fur31_sprite_id = fur1_sprite_id + 30;
    sprites_tile_ind[OBJ_FUR][30] = fur31_sprite_id;
	fur32_sprite_id = fur1_sprite_id + 31;
    sprites_tile_ind[OBJ_FUR][31] = fur32_sprite_id;
    
    // load Yellow Butterfly Sprites
    ybutterfly1_sprite_id = jo_sprite_add_tga_tileset(JO_ROOT_DIR, "YLWBTFL.TGA", JO_COLOR_RGB(255, 0, 255), ybutterfly_tileset, YBUTTERFLY_TILE_COUNT);
    sprites_tile_ind[OBJ_YEL_BUTFLY][0] = ybutterfly1_sprite_id;
	ybutterfly2_sprite_id = ybutterfly1_sprite_id + 1;
    sprites_tile_ind[OBJ_YEL_BUTFLY][1] = ybutterfly2_sprite_id;
	ybutterfly3_sprite_id = ybutterfly1_sprite_id + 2;
    sprites_tile_ind[OBJ_YEL_BUTFLY][2] = ybutterfly3_sprite_id;
	ybutterfly4_sprite_id = ybutterfly1_sprite_id + 3;
    sprites_tile_ind[OBJ_YEL_BUTFLY][3] = ybutterfly4_sprite_id;
	ybutterfly5_sprite_id = ybutterfly1_sprite_id + 4;
    sprites_tile_ind[OBJ_YEL_BUTFLY][4] = ybutterfly5_sprite_id;
	ybutterfly6_sprite_id = ybutterfly1_sprite_id + 5;
    sprites_tile_ind[OBJ_YEL_BUTFLY][5] = ybutterfly6_sprite_id;
	ybutterfly7_sprite_id = ybutterfly1_sprite_id + 6;
    sprites_tile_ind[OBJ_YEL_BUTFLY][6] = ybutterfly7_sprite_id;
	ybutterfly8_sprite_id = ybutterfly1_sprite_id + 7;
    sprites_tile_ind[OBJ_YEL_BUTFLY][7] = ybutterfly8_sprite_id;
	ybutterfly9_sprite_id = ybutterfly1_sprite_id + 8;
    sprites_tile_ind[OBJ_YEL_BUTFLY][8] = ybutterfly9_sprite_id;
	ybutterfly10_sprite_id = ybutterfly1_sprite_id + 9;
    sprites_tile_ind[OBJ_YEL_BUTFLY][9] = ybutterfly10_sprite_id;
	ybutterfly11_sprite_id = ybutterfly1_sprite_id + 10;
    sprites_tile_ind[OBJ_YEL_BUTFLY][10] = ybutterfly11_sprite_id;
	ybutterfly12_sprite_id = ybutterfly1_sprite_id + 11;
    sprites_tile_ind[OBJ_YEL_BUTFLY][11] = ybutterfly12_sprite_id;
    
    // load Pink Butterfly Sprites
    pbutterfly1_sprite_id = jo_sprite_add_tga_tileset(JO_ROOT_DIR, "PNKBTFL.TGA", JO_COLOR_RGB(255, 0, 255), pbutterfly_tileset, PBUTTERFLY_TILE_COUNT);
    sprites_tile_ind[OBJ_PINK_BUTFLY][0] = pbutterfly1_sprite_id;
	pbutterfly2_sprite_id = pbutterfly1_sprite_id + 1;
    sprites_tile_ind[OBJ_PINK_BUTFLY][1] = pbutterfly2_sprite_id;
	pbutterfly3_sprite_id = pbutterfly1_sprite_id + 2;
    sprites_tile_ind[OBJ_PINK_BUTFLY][2] = pbutterfly3_sprite_id;
	pbutterfly4_sprite_id = pbutterfly1_sprite_id + 3;
    sprites_tile_ind[OBJ_PINK_BUTFLY][3] = pbutterfly4_sprite_id;
	pbutterfly5_sprite_id = pbutterfly1_sprite_id + 4;
    sprites_tile_ind[OBJ_PINK_BUTFLY][4] = pbutterfly5_sprite_id;
	pbutterfly6_sprite_id = pbutterfly1_sprite_id + 5;
    sprites_tile_ind[OBJ_PINK_BUTFLY][5] = pbutterfly6_sprite_id;
	pbutterfly7_sprite_id = pbutterfly1_sprite_id + 6;
    sprites_tile_ind[OBJ_PINK_BUTFLY][6] = pbutterfly7_sprite_id;
	pbutterfly8_sprite_id = pbutterfly1_sprite_id + 7;
    sprites_tile_ind[OBJ_PINK_BUTFLY][7] = pbutterfly8_sprite_id;
	pbutterfly9_sprite_id = pbutterfly1_sprite_id + 8;
    sprites_tile_ind[OBJ_PINK_BUTFLY][8] = pbutterfly9_sprite_id;
	pbutterfly10_sprite_id = pbutterfly1_sprite_id + 9;
    sprites_tile_ind[OBJ_PINK_BUTFLY][9] = pbutterfly10_sprite_id;
	pbutterfly11_sprite_id = pbutterfly1_sprite_id + 10;
    sprites_tile_ind[OBJ_PINK_BUTFLY][10] = pbutterfly11_sprite_id;
	pbutterfly12_sprite_id = pbutterfly1_sprite_id + 11;
    sprites_tile_ind[OBJ_PINK_BUTFLY][11] = pbutterfly12_sprite_id;
    
    // load objects palette
    // memcpy(&palette[16], sprite_pallette.data, 16 * 2);

    // for(u16 c1 = 0; c1 < spring_sprite.animations[0]->numFrame; c1++) {
    //     sprites_tile_ind[OBJ_SPRING][c1] = VDPTilesFilled;
    //     const AnimationFrame* animationFrame = spring_sprite.animations[0]->frames[c1];
    //     const u32* tiles   = animationFrame->tileset->tiles;
    //     const u16  numTile = animationFrame->tileset->numTile;
    //     VDP_loadTileData(tiles, VDPTilesFilled, numTile, DMA);
    //     VDPTilesFilled += numTile;
    // }

    // for(u16 c1 = 0; c1 < splash_sprite.animations[0]->numFrame; c1++) {
    //     sprites_tile_ind[OBJ_SPLASH][c1] = VDPTilesFilled;
    //     const AnimationFrame* animationFrame = splash_sprite.animations[0]->frames[c1];
    //     const u32* tiles   = animationFrame->tileset->tiles;
    //     const u16  numTile = animationFrame->tileset->numTile;
    //     VDP_loadTileData(tiles, VDPTilesFilled, numTile, DMA);
    //     VDPTilesFilled += numTile;
    // }

    // for(u16 c1 = 0; c1 < smoke_sprite.animations[0]->numFrame; c1++) {
    //     sprites_tile_ind[OBJ_SMOKE][c1] = VDPTilesFilled;
    //     const AnimationFrame* animationFrame = smoke_sprite.animations[0]->frames[c1];
    //     const u32* tiles   = animationFrame->tileset->tiles;
    //     const u16  numTile = animationFrame->tileset->numTile;
    //     VDP_loadTileData(tiles, VDPTilesFilled, numTile, DMA);
    //     VDPTilesFilled += numTile;
    // }

    // for(u16 c1 = 0; c1 < yel_butterfly_sprite.animations[0]->numFrame; c1++) {
    //     sprites_tile_ind[OBJ_YEL_BUTFLY][c1] = VDPTilesFilled;
    //     const AnimationFrame* animationFrame = yel_butterfly_sprite.animations[0]->frames[c1];
    //     const u32* tiles   = animationFrame->tileset->tiles;
    //     const u16  numTile = animationFrame->tileset->numTile;
    //     VDP_loadTileData(tiles, VDPTilesFilled, numTile, DMA);
    //     VDPTilesFilled += numTile;
    // }

    // for(u16 c1 = 0; c1 < pink_butterfly_sprite.animations[0]->numFrame; c1++) {
    //     sprites_tile_ind[OBJ_PINK_BUTFLY][c1] = VDPTilesFilled;
    //     const AnimationFrame* animationFrame = pink_butterfly_sprite.animations[0]->frames[c1];
    //     const u32* tiles   = animationFrame->tileset->tiles;
    //     const u16  numTile = animationFrame->tileset->numTile;
    //     VDP_loadTileData(tiles, VDPTilesFilled, numTile, DMA);
    //     VDPTilesFilled += numTile;
    // }

    // for(u16 c1 = 0; c1 < fur_sprite.animations[0]->numFrame; c1++) {
    //     sprites_tile_ind[OBJ_FUR][c1] = VDPTilesFilled;
    //     const AnimationFrame* animationFrame = fur_sprite.animations[0]->frames[c1];
    //     const u32* tiles   = animationFrame->tileset->tiles;
    //     const u16  numTile = animationFrame->tileset->numTile;
    //     VDP_loadTileData(tiles, VDPTilesFilled, numTile, DMA);
    //     VDPTilesFilled += numTile;
    // }

    // for(u16 c1 = 0; c1 < flesh_sprite.animations[0]->numFrame; c1++) {
    //     sprites_tile_ind[OBJ_FLESH][c1] = VDPTilesFilled;
    //     sprites_tile_ind[OBJ_FLESH_TRACE][c1] = VDPTilesFilled;
    //     const AnimationFrame* animationFrame = flesh_sprite.animations[0]->frames[c1];
    //     const u32* tiles   = animationFrame->tileset->tiles;
    //     const u16  numTile = animationFrame->tileset->numTile;
    //     VDP_loadTileData(tiles, VDPTilesFilled, numTile, DMA);
    //     VDPTilesFilled += numTile;
    // }
}

static bool update_splash(void* this, const bool _unused) 
{
    object_t* current_object = (object_t*) this;

    current_object->ticks--;
    if (current_object->ticks <= 0) {
        current_object->frame++;
        if (current_object->frame >= object_anims[OBJ_ANIM_SPLASH].num_frames) {
            BANK_free(objects_bank, (void*)current_object);
            return true;
        } else {
            current_object->ticks = object_anims[OBJ_ANIM_SPLASH].frame[current_object->frame].ticks;
            current_object->image = object_anims[OBJ_ANIM_SPLASH].frame[current_object->frame].image;
        }
    }

    unsigned short image_ind = current_object->image;
    short x = (((current_object->x >> 16) * JO_TV_WIDTH) / JNB_WIDTH) - objects_frame_hs[OBJ_SPLASH][image_ind].x;
    short y = (((current_object->y >> 16) * JO_TV_HEIGHT) / JNB_HEIGHT) - objects_frame_hs[OBJ_SPLASH][image_ind].y;

    jo_sprite_draw3D2(sprites_tile_ind[OBJ_SPLASH][image_ind], x, y, OBJECT_ZINDEX);
//     vdpSprite->y = y + 0x80;
//     vdpSprite->x = x + 0x80;
//     vdpSprite->size = SPRITE_SIZE(3, 2);
//     vdpSprite->link = vdpSpriteInd++;
//     vdpSprite->attribut = TILE_ATTR_FULL(PAL1, FALSE, FALSE, FALSE, sprites_tile_ind[OBJ_SPLASH][image_ind]);
//     vdpSprite++;

    return false;
}

static bool update_smoke(void* this, const bool _unused) 
{
    object_t* current_object = (object_t*) this;

    current_object->x += current_object->x_add;
    current_object->y += current_object->y_add;
    current_object->ticks--;
    if (current_object->ticks <= 0) 
    {
        current_object->frame++;
        if (current_object->frame >= object_anims[OBJ_ANIM_SMOKE].num_frames) 
        {
            BANK_free(objects_bank, (void*)current_object);
            return true;
        } 
        else 
        {
            current_object->ticks = object_anims[OBJ_ANIM_SMOKE].frame[current_object->frame].ticks;
            current_object->image = object_anims[OBJ_ANIM_SMOKE].frame[current_object->frame].image;
        }
    }

    // jo_printf_with_color(0,0,JO_COLOR_INDEX_White, "drawing smoke");
    
    unsigned short image_ind = current_object->image;
    short x = ((current_object->x >> 16) * JO_TV_WIDTH / JNB_WIDTH) - objects_frame_hs[OBJ_SMOKE][image_ind].x;
    short y = ((current_object->y >> 16) * JO_TV_HEIGHT / JNB_HEIGHT) - objects_frame_hs[OBJ_SMOKE][image_ind].y;

    jo_sprite_draw3D2(sprites_tile_ind[OBJ_SMOKE][image_ind], x, y, OBJECT_ZINDEX);

    // vdpSprite->y = py[current_object->y >> 16] - objects_frame_hs[OBJ_SMOKE][image_ind].y;
    // vdpSprite->x = px[current_object->x >> 16] - objects_frame_hs[OBJ_SMOKE][image_ind].x;
    // vdpSprite->size = SPRITE_SIZE(1, 1);
    // vdpSprite->link = vdpSpriteInd++;
    // vdpSprite->attribut = TILE_ATTR_FULL(PAL1, FALSE, FALSE, FALSE, sprites_tile_ind[OBJ_SMOKE][image_ind]);
    // vdpSprite++;

    return false;
}

static bool update_butfly(void* this, const bool _unused) 
{
    object_t* current_object = (object_t*) this;

    current_object->x_acc += (get_zero_based_random(128)) - 64;
    if (current_object->x_acc < -1024)
        current_object->x_acc = -1024;
    if (current_object->x_acc > 1024)
        current_object->x_acc = 1024;
    current_object->x_add += current_object->x_acc;
    if (current_object->x_add < -32768)
        current_object->x_add = -32768;
    if (current_object->x_add > 32768)
        current_object->x_add = 32768;
    current_object->x += current_object->x_add;
    if ((current_object->x >> 16) < 16) 
    {
        current_object->x = 16 << 16;
        current_object->x_add = -current_object->x_add >> 2;
        current_object->x_acc = 0;
    } 
    else if ((current_object->x >> 16) > 350) 
    {
        current_object->x = 350 << 16;
        current_object->x_add = -current_object->x_add >> 2;
        current_object->x_acc = 0;
    }
    if (get_map_tile(current_object->x >> 16,current_object->y >> 16) != BAN_VOID) 
    {
        if (current_object->x_add < 0) 
        {
            current_object->x = (((current_object->x >> 16) + 16) & 0xfff0) << 16;
        } 
        else 
        {
            current_object->x = ((((current_object->x >> 16) - 16) & 0xfff0) + 15) << 16;
        }
        current_object->x_add = -current_object->x_add >> 2;
        current_object->x_acc = 0;
    }
    current_object->y_acc += (get_zero_based_random(64)) - 32;
    if (current_object->y_acc < -1024)
        current_object->y_acc = -1024;
    if (current_object->y_acc > 1024)
        current_object->y_acc = 1024;
    current_object->y_add += current_object->y_acc;
    if (current_object->y_add < -32768)
        current_object->y_add = -32768;
    if (current_object->y_add > 32768)
        current_object->y_add = 32768;
    current_object->y += current_object->y_add;
    if ((current_object->y >> 16) < 0) 
    {
        current_object->y = 0;
        current_object->y_add = -current_object->y_add >> 2;
        current_object->y_acc = 0;
    } 
    else if ((current_object->y >> 16) > 255) 
    {
        current_object->y = 255 << 16;
        current_object->y_add = -current_object->y_add >> 2;
        current_object->y_acc = 0;
    }
    if (get_map_tile(current_object->x >> 16,current_object->y >> 16) != BAN_VOID) 
    {
        if (current_object->y_add < 0) 
        {
            current_object->y = (((current_object->y >> 16) + 16) & 0xfff0) << 16;
        } 
        else 
        {
            current_object->y = ((((current_object->y >> 16) - 16) & 0xfff0) + 15) << 16;
        }
        current_object->y_add = -current_object->y_add >> 2;
        current_object->y_acc = 0;
    }
    if (current_object->type == OBJ_YEL_BUTFLY) 
    {
        if (current_object->x_add < 0 && current_object->anim != OBJ_ANIM_YEL_BUTFLY_LEFT) 
        {
            current_object->anim = OBJ_ANIM_YEL_BUTFLY_LEFT;
            current_object->frame = 0;
            current_object->ticks = object_anims[current_object->anim].frame[current_object->frame].ticks;
            current_object->image = object_anims[current_object->anim].frame[current_object->frame].image;
        } 
        else if (current_object->x_add > 0 && current_object->anim != OBJ_ANIM_YEL_BUTFLY_RIGHT) 
        {
            current_object->anim = OBJ_ANIM_YEL_BUTFLY_RIGHT;
            current_object->frame = 0;
            current_object->ticks = object_anims[current_object->anim].frame[current_object->frame].ticks;
            current_object->image = object_anims[current_object->anim].frame[current_object->frame].image;
        }
    } 
    else 
    {
        if (current_object->x_add < 0 && current_object->anim != OBJ_ANIM_PINK_BUTFLY_LEFT) 
        {
            current_object->anim = OBJ_ANIM_PINK_BUTFLY_LEFT;
            current_object->frame = 0;
            current_object->ticks = object_anims[current_object->anim].frame[current_object->frame].ticks;
            current_object->image = object_anims[current_object->anim].frame[current_object->frame].image;
        } 
        else if (current_object->x_add > 0 && current_object->anim != OBJ_ANIM_PINK_BUTFLY_RIGHT) 
        {
            current_object->anim = OBJ_ANIM_PINK_BUTFLY_RIGHT;
            current_object->frame = 0;
            current_object->ticks = object_anims[current_object->anim].frame[current_object->frame].ticks;
            current_object->image = object_anims[current_object->anim].frame[current_object->frame].image;
        }
    }
    
    current_object->ticks--;
    if (current_object->ticks <= 0) 
    {
        current_object->frame++;
        if (current_object->frame >= object_anims[current_object->anim].num_frames)
            current_object->frame = object_anims[current_object->anim].restart_frame;
        else 
        {
            current_object->ticks = object_anims[current_object->anim].frame[current_object->frame].ticks;
            current_object->image = object_anims[current_object->anim].frame[current_object->frame].image;
        }
    }

    unsigned short image_ind = current_object->image;
    if (current_object->type == OBJ_YEL_BUTFLY) 
    {
        short x = ((current_object->x >> 16) * JO_TV_WIDTH / JNB_WIDTH) - objects_frame_hs[OBJ_YEL_BUTFLY][image_ind].x;
        short y = ((current_object->y >> 16) * JO_TV_HEIGHT / JNB_HEIGHT) - objects_frame_hs[OBJ_YEL_BUTFLY][image_ind].y;

        jo_sprite_draw3D2(sprites_tile_ind[OBJ_YEL_BUTFLY][image_ind], x, y, OBJECT_ZINDEX);
    }
    else if (current_object->type == OBJ_PINK_BUTFLY)
    {
        short x = ((current_object->x >> 16) * JO_TV_WIDTH / JNB_WIDTH) - objects_frame_hs[OBJ_YEL_BUTFLY][image_ind].x; // pink shares yellow hs
        short y = ((current_object->y >> 16) * JO_TV_HEIGHT / JNB_HEIGHT) - objects_frame_hs[OBJ_YEL_BUTFLY][image_ind].y; // pink shares yellow hs

        jo_sprite_draw3D2(sprites_tile_ind[OBJ_PINK_BUTFLY][image_ind], x, y, OBJECT_ZINDEX);
    }

//     vdpSprite->y = py[current_object->y >> 16] - objects_frame_hs[OBJ_YEL_BUTFLY][image_ind].y;
//     vdpSprite->x = px[current_object->x >> 16] - objects_frame_hs[OBJ_YEL_BUTFLY][image_ind].x;
//     vdpSprite->size = SPRITE_SIZE(1, 1);
//     vdpSprite->link = vdpSpriteInd++;
//     vdpSprite->attribut = TILE_ATTR_FULL(PAL1, FALSE, FALSE, FALSE, sprites_tile_ind[current_object->type][image_ind]);
//     vdpSprite++;

    return false;
}

static bool update_fur(void* this, const bool partial_update) 
{
    object_t* current_object = (object_t*) this;

    if (partial_update) 
    {
        current_object->x += current_object->x_add;
        current_object->y += current_object->y_add;

        unsigned short image_ind = current_object->frame + ((current_object->x >> 16) % 8);
        short x = ((current_object->x >> 16) * JO_TV_WIDTH / JNB_WIDTH);
        short y = ((current_object->y >> 16) * JO_TV_HEIGHT / JNB_HEIGHT);

        jo_sprite_draw3D2(sprites_tile_ind[OBJ_FUR][image_ind], x, y, OBJECT_ZINDEX);
        // vdpSprite->y = py[current_object->y >> 16];
        // vdpSprite->x = px[current_object->x >> 16];
        // vdpSprite->size = SPRITE_SIZE(1, 1);
        // vdpSprite->link = vdpSpriteInd++;
        // vdpSprite->attribut = TILE_ATTR_FULL(PAL1, FALSE, FALSE, FALSE, sprites_tile_ind[OBJ_FUR][image_ind]);
        // vdpSprite++;

        return false;
    }

    unsigned short tile = get_map_tile(current_object->x >> 16, current_object->y >> 16);
    if (tile == BAN_VOID) 
    {
        current_object->y_add += 3072;
        if (current_object->y_add > 196608L)
            current_object->y_add = 196608L;
    } 
    else if (tile == BAN_WATER) 
    {
        if (current_object->x_add < 0) 
        {
            if (current_object->x_add < -65536L)
                current_object->x_add = -65536L;
            current_object->x_add += 1024;
            if (current_object->x_add > 0)
                current_object->x_add = 0;
        } 
        else 
        {
            if (current_object->x_add > 65536L)
                current_object->x_add = 65536L;
            current_object->x_add -= 1024;
            if (current_object->x_add < 0)
                current_object->x_add = 0;
        }
        current_object->y_add += 1024;
        if (current_object->y_add < -65536L)
            current_object->y_add = -65536L;
        if (current_object->y_add > 65536L)
            current_object->y_add = 65536L;
    }
    current_object->x += current_object->x_add;

    if ((current_object->y >> 16) > 0) 
    {
        tile = get_map_tile(current_object->x >> 16, current_object->y >> 16);
        if (tile == BAN_SOLID || tile == BAN_ICE) 
        {
            if (current_object->x_add < 0) 
            {
                current_object->x = (((current_object->x >> 16) + 16) & 0xfff0) << 16;
                current_object->x_add = -current_object->x_add >> 2;
            } 
            else 
            {
                current_object->x = ((((current_object->x >> 16) - 16) & 0xfff0) + 15) << 16;
                current_object->x_add = -current_object->x_add >> 2;
            }
        }
    }
    current_object->y += current_object->y_add;

    if ((current_object->x >> 16) < -5 || (current_object->x >> 16) > 405 || (current_object->y >> 16) > 260) 
    {
        BANK_free(objects_bank, (void*)current_object);
        return true;
    }

    if (spawner[random_spawner_ind])
        add_object(OBJ_FLESH_TRACE, current_object->x >> 16, current_object->y >> 16, 0, 0, OBJ_ANIM_FLESH_TRACE, 0);
    random_spawner_ind = (random_spawner_ind + random_spawner_offset) % RANDOM_SPAWNER_SIZE;
    
    if ((current_object->y >> 16) > 0) 
    {
        tile = get_map_tile(current_object->x >> 16, current_object->y >> 16);
        if (tile != BAN_VOID) {
            if (current_object->y_add < 0) 
            {
                if (tile != BAN_WATER) 
                {
                    current_object->y = (((current_object->y >> 16) + 16) & 0xfff0) << 16;
                    current_object->x_add >>= 2;
                    current_object->y_add = -current_object->y_add >> 2;
                }
            } 
            else 
            {
                if (tile == BAN_SOLID) 
                {
                    if (current_object->y_add > 131072L) 
                    {
                        current_object->y = ((((current_object->y >> 16) - 16) & 0xfff0) + 15) << 16;
                        current_object->x_add >>= 2;
                        current_object->y_add = -current_object->y_add >> 2;
                    } 
                    else 
                    {
                        BANK_free(objects_bank, (void*)current_object);
                        return true;
                    }
                } 
                else if (tile == BAN_ICE) 
                {
                    current_object->y = ((((current_object->y >> 16) - 16) & 0xfff0) + 15) << 16;
                    if (current_object->y_add > 131072L)
                        current_object->y_add = -current_object->y_add >> 2;
                    else
                        current_object->y_add = 0;
                }
            }
        }
    }

    if (current_object->x_add < 0 && current_object->x_add > -16384)
        current_object->x_add = -16384;
    if (current_object->x_add > 0 && current_object->x_add < 16384)
        current_object->x_add = 16384;

    unsigned short image_ind = current_object->frame + ((current_object->x >> 16) % 8);
    short x = ((current_object->x >> 16) * JO_TV_WIDTH / JNB_WIDTH);
    short y = ((current_object->y >> 16) * JO_TV_HEIGHT / JNB_HEIGHT);

    jo_sprite_draw3D2(sprites_tile_ind[OBJ_FUR][image_ind], x, y, OBJECT_ZINDEX);
//     vdpSprite->y = py[current_object->y >> 16];
//     vdpSprite->x = px[current_object->x >> 16];
//     vdpSprite->size = SPRITE_SIZE(1, 1);
//     vdpSprite->link = vdpSpriteInd++;
//     vdpSprite->attribut = TILE_ATTR_FULL(PAL1, FALSE, FALSE, FALSE, sprites_tile_ind[OBJ_FUR][image_ind]);
//     vdpSprite++;

    return false;
}

static bool update_flesh(void* this, const bool partial_update) 
{
    object_t* current_object = (object_t*) this;

    if (partial_update == true) 
    {
        current_object->x += current_object->x_add;
        current_object->y += current_object->y_add;

        unsigned short image_ind = current_object->frame;
        short x = ((current_object->x >> 16) * JO_TV_WIDTH / JNB_WIDTH);
        short y = ((current_object->y >> 16) * JO_TV_HEIGHT / JNB_HEIGHT);

        jo_sprite_draw3D2(sprites_tile_ind[OBJ_FLESH][image_ind], x, y, OBJECT_ZINDEX);
//         vdpSprite->y = py[current_object->y >> 16];
//         vdpSprite->x = px[current_object->x >> 16];
//         vdpSprite->size = SPRITE_SIZE(1, 1);
//         vdpSprite->link = vdpSpriteInd++;
//         vdpSprite->attribut = TILE_ATTR_FULL(PAL1, FALSE, FALSE, FALSE, sprites_tile_ind[OBJ_FLESH][image_ind]);
//         vdpSprite++;

        return false;
    }

    unsigned short tile = get_map_tile(current_object->x >> 16, current_object->y >> 16);
    if (tile == BAN_VOID) {
        current_object->y_add += 3072;
        if (current_object->y_add > 196608L)
            current_object->y_add = 196608L;
    } 
    else if (tile == BAN_WATER) 
    {
        if (current_object->x_add < 0) {
            if (current_object->x_add < -65536L)
                current_object->x_add = -65536L;
            current_object->x_add += 1024;
            if (current_object->x_add > 0)
                current_object->x_add = 0;
        } 
        else 
        {
            if (current_object->x_add > 65536L)
                current_object->x_add = 65536L;
            current_object->x_add -= 1024;
            if (current_object->x_add < 0)
                current_object->x_add = 0;
        }
        current_object->y_add += 1024;
        if (current_object->y_add < -65536L)
            current_object->y_add = -65536L;
        if (current_object->y_add > 65536L)
            current_object->y_add = 65536L;
    }
    current_object->x += current_object->x_add;

    if ((current_object->y >> 16) > 0) 
    {
        tile = get_map_tile(current_object->x >> 16, current_object->y >> 16);
        if (tile == BAN_SOLID || tile == BAN_ICE) 
        {
            if (current_object->x_add < 0) {
                current_object->x = (((current_object->x >> 16) + 16) & 0xfff0) << 16;
                current_object->x_add = -current_object->x_add >> 2;
            } 
            else 
            {
                current_object->x = ((((current_object->x >> 16) - 16) & 0xfff0) + 15) << 16;
                current_object->x_add = -current_object->x_add >> 2;
            }
        }
    }
    current_object->y += current_object->y_add;
    if ((current_object->x >> 16) < -5 || (current_object->x >> 16) > 405 || (current_object->y >> 16) > 260) 
    {
        BANK_free(objects_bank, (void*)current_object);
        return true;
    }

    if (spawner[random_spawner_ind]) 
    {
        if (current_object->frame == 0)
            add_object(OBJ_FLESH_TRACE, current_object->x >> 16, current_object->y >> 16, 0, 0, OBJ_ANIM_FLESH_TRACE, 1);
        else if (current_object->frame == 1)
            add_object(OBJ_FLESH_TRACE, current_object->x >> 16, current_object->y >> 16, 0, 0, OBJ_ANIM_FLESH_TRACE, 2);
        else if (current_object->frame == 2)
            add_object(OBJ_FLESH_TRACE, current_object->x >> 16, current_object->y >> 16, 0, 0, OBJ_ANIM_FLESH_TRACE, 3);
    }
    random_spawner_ind = (random_spawner_ind + random_spawner_offset) % RANDOM_SPAWNER_SIZE;

    if ((current_object->y >> 16) > 0) 
    {
        tile = get_map_tile(current_object->x >> 16,current_object->y >> 16);
        if (tile != BAN_VOID) 
        {
            if (current_object->y_add < 0) 
            {
                if (tile != BAN_WATER) 
                {
                    current_object->y = (((current_object->y >> 16) + 16) & 0xfff0) << 16;
                    current_object->x_add >>= 2;
                    current_object->y_add = -current_object->y_add >> 2;
                }
            } 
            else 
            {
                if (tile == BAN_SOLID) 
                {
                    if (current_object->y_add > 131072L) 
                    {
                        current_object->y = ((((current_object->y >> 16) - 16) & 0xfff0) + 15) << 16;
                        current_object->x_add >>= 2;
                        current_object->y_add = -current_object->y_add >> 2;
                    } 
                    else 
                    {
                        // if (rnd(100) < 10) {
                        // 	s1 = rnd(4) - 2;
                        // 	add_leftovers(0, current_object->x >> 16, (current_object->y >> 16) + s1, current_object->frame, &object_gobs);
                        // 	add_leftovers(1, current_object->x >> 16, (current_object->y >> 16) + s1, current_object->frame, &object_gobs);
                        // }
                        BANK_free(objects_bank, (void*)current_object);
                        return true;
                    }
                } 
                else if (tile == BAN_ICE) 
                {
                    current_object->y = ((((current_object->y >> 16) - 16) & 0xfff0) + 15) << 16;
                    if (current_object->y_add > 131072L)
                        current_object->y_add = -current_object->y_add >> 2;
                    else
                        current_object->y_add = 0;
                }
            }
        }
    }

    if (current_object->x_add < 0 && current_object->x_add > -16384)
        current_object->x_add = -16384;
    if (current_object->x_add > 0 && current_object->x_add < 16384)
        current_object->x_add = 16384;

    unsigned short image_ind = current_object->frame;
    short x = ((current_object->x >> 16) * JO_TV_WIDTH / JNB_WIDTH);
    short y = ((current_object->y >> 16) * JO_TV_HEIGHT / JNB_HEIGHT);

    jo_sprite_draw3D2(sprites_tile_ind[OBJ_FLESH][image_ind], x, y, OBJECT_ZINDEX);
//     vdpSprite->y = py[current_object->y >> 16];
//     vdpSprite->x = px[current_object->x >> 16];
//     vdpSprite->size = SPRITE_SIZE(1, 1);
//     vdpSprite->link = vdpSpriteInd++;
//     vdpSprite->attribut = TILE_ATTR_FULL(PAL1, FALSE, FALSE, FALSE, sprites_tile_ind[OBJ_FLESH][image_ind]);
//     vdpSprite++;

    return false;
}

static bool update_flesh_trace(void* this, const bool _unused) 
{
    object_t* current_object = (object_t*) this;

    current_object->ticks--;
    if (current_object->ticks <= 0) 
    {
        current_object->frame++;
        if (current_object->frame >= object_anims[OBJ_ANIM_FLESH_TRACE].num_frames) 
        {
            BANK_free(objects_bank, (void*)current_object);
            return true;
        } else {
            current_object->ticks = object_anims[OBJ_ANIM_FLESH_TRACE].frame[current_object->frame].ticks;
            current_object->image = object_anims[OBJ_ANIM_FLESH_TRACE].frame[current_object->frame].image;
        }
    }

    unsigned short image_ind = current_object->image;
    short x = ((current_object->x >> 16) * JO_TV_WIDTH / JNB_WIDTH);
    short y = ((current_object->y >> 16) * JO_TV_HEIGHT / JNB_HEIGHT);

    jo_sprite_draw3D2(sprites_tile_ind[OBJ_FLESH_TRACE][image_ind], x, y, OBJECT_ZINDEX);
    
//     vdpSprite->y = py[current_object->y >> 16];
//     vdpSprite->x = px[current_object->x >> 16];
//     vdpSprite->size = SPRITE_SIZE(1, 1);
//     vdpSprite->link = vdpSpriteInd++;
//     vdpSprite->attribut = TILE_ATTR_FULL(PAL1, FALSE, FALSE, FALSE, sprites_tile_ind[OBJ_FLESH_TRACE][image_ind]);
//     vdpSprite++;

    return false;
}

static bool (*update_fns[8])(void*, const bool) = {
    // NULL, &update_splash, &update_smoke, &update_butfly, &update_butfly,
    // &update_fur, &update_flesh, &update_flesh_trace
    JO_NULL, &update_splash, &update_smoke, &update_butfly, &update_butfly,
    &update_fur, &update_flesh, &update_flesh_trace
};

void add_object(int type, int x, int y, int x_add, int y_add, int anim, int frame)
{
    object_t *current_object = (object_t *) BANK_allocate(objects_bank);
    if (current_object != JO_NULL) {
            current_object->type = type;
            current_object->x = (long) x << 16;
            current_object->y = (long) y << 16;
            current_object->x_add = x_add;
            current_object->y_add = y_add;
            current_object->x_acc = 0;
            current_object->y_acc = 0;
            current_object->anim = anim;
            current_object->frame = frame;
            current_object->ticks = object_anims[anim].frame[frame].ticks;
            current_object->image = object_anims[anim].frame[frame].image;
            current_object->update_ptr = update_fns[type];
    }
}

void add_spring(int x, int y, int x_add, int y_add, int frame) 
{
    springs[springs_count].x = (long) x << 16;
    springs[springs_count].y = (long) y << 16;
    springs[springs_count].x_add = x_add;
    springs[springs_count].y_add = y_add;
    springs[springs_count].x_acc = 0;
    springs[springs_count].y_acc = 0;
    springs[springs_count].anim = OBJ_ANIM_SPRING;
    springs[springs_count].frame = frame;
    springs[springs_count].ticks = object_anims[OBJ_ANIM_SPRING].frame[frame].ticks;
    springs[springs_count].image = object_anims[OBJ_ANIM_SPRING].frame[frame].image;
    springs_count++;
}

void update_objects(void)
{
    object_t* current_spring = &springs[0];
    unsigned short current_spring_ind = springs_count;

    random_spawner_ind = get_zero_based_random(RANDOM_SPAWNER_SIZE);
    random_spawner_offset = (get_zero_based_random(4)) + 1; 

    while (current_spring_ind--)
    {
        current_spring->ticks--;
        if (current_spring->ticks <= 0) {
            current_spring->frame++;
            if (current_spring->frame >= object_anims[OBJ_ANIM_SPRING].num_frames) {
                current_spring->frame--;
                current_spring->ticks = object_anims[OBJ_ANIM_SPRING].frame[current_spring->frame].ticks;
            } else {
                current_spring->ticks = object_anims[OBJ_ANIM_SPRING].frame[current_spring->frame].ticks;
                current_spring->image = object_anims[OBJ_ANIM_SPRING].frame[current_spring->frame].image;
            }
        }

        unsigned short image_ind = current_spring->image;
        short x = ((current_spring->x >> 16) * JO_TV_WIDTH / JNB_WIDTH) - objects_frame_hs[OBJ_SPRING][image_ind].x;
        short y = ((current_spring->y >> 16) * JO_TV_HEIGHT / JNB_HEIGHT) - objects_frame_hs[OBJ_SPRING][image_ind].y;

        jo_sprite_draw3D2(sprites_tile_ind[OBJ_SPRING][image_ind], x, y, OBJECT_ZINDEX);

    //     // vdpSprite->y = py[current_spring->y >> 16] - objects_frame_hs[OBJ_SPRING][image_ind].y;
    //     // vdpSprite->x = px[current_spring->x >> 16] - objects_frame_hs[OBJ_SPRING][image_ind].x;
    //     // vdpSprite->size = SPRITE_SIZE(2, 2);
    //     // vdpSprite->link = vdpSpriteInd++;
    //     // vdpSprite->attribut = TILE_ATTR_FULL(PAL1, FALSE, FALSE, FALSE, sprites_tile_ind[OBJ_SPRING][image_ind]);
    //     // vdpSprite++;

        current_spring++;
    }

    object_t *current, *next, *new_first;
    bool stop;
    short i;
    
    for(i = FULL_UPDATE_BUDGET, stop = false, new_first = current = first_object, next = current ? (object_t *)BANK_getNext(objects_bank, current) : (object_t *)BANK_getFirst(objects_bank);
        !stop;
        current = next, next = current ? (object_t *)BANK_getNext(objects_bank, current) : (object_t *)BANK_getFirst(objects_bank))
    {
        if(next == first_object)
        {
            stop = true;
        }
        if(current && current->update_ptr(current, i-- <= 0))
        {
            if(current == first_object)
            {
                first_object = next;
            }
            if(current == new_first)
            {
                new_first = next;
            }
        }
        if(i == 0)
        {
            new_first = next;
        }
    }

    first_object = new_first;    
}
