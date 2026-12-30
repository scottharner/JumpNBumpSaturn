#pragma once

#include "bank.h"

typedef struct {
	unsigned int type;
	int x, y;
	int x_add, y_add;
	int x_acc, y_acc;
	unsigned short anim;
	unsigned short frame;
    short ticks;
	unsigned short image;
    bool (*update_ptr)(void*, const bool);
} object_t;

typedef struct {
    unsigned short num_frames;
    unsigned short restart_frame;
    struct {
        unsigned short image;
        unsigned short ticks;
    } frame[10];
} object_anim_t;

extern const object_anim_t object_anims[];

extern unsigned short springs_count;
extern object_t springs[];

void init_objects();
void clear_objects();
void clear_springs();
void load_objects_sprites();
void add_object(int type, int x, int y, int x_add, int y_add, int anim, int frame);
void update_objects();
void add_spring(int x, int y, int x_add, int y_add, int frame);
