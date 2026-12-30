/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;
typedef struct Entity Entity;
struct Entity {
    u8 pad[0xA];
    u8 weapon;
    u8 padb[0x25];
    Vec3 pos;
    u8 pad3c[8];
    s16 angle;
    u8 pad46[0x4C];
    u8 mode;
    u8 step;
    u8 pad94[2];
    u8 f96;
    u8 pad97;
    u8 f98;
    u8 pad99[3];
    Entity *target;
    u8 pada0;
    u8 motion;
    u8 frame;
    u8 pada3[3];
    u16 fa6;
    u16 fa8;
    u8 padaa[0xC6];
    u16 aim;
};
typedef struct {
    u8 pad[0x48];
    s32 flags;
} System;
typedef struct {
    u8 pad[0x20];
    u16 buttons;
} Position;

void func_020adad0(s32);
s32 func_020a5bd8(s32);
void func_020ac214(s32);
s32 func_01ffd2c4(Vec3 *, s32);
s32 func_01ffd214(Vec3 *, s16);
s32 func_020ad9a8(void);
void func_020a8d54(Entity *);
s32 func_020a9b08(Entity *, s32, s32);
typedef struct {
    u8 pad[0xE];
    u8 busy;
    u8 padf[0xF35];
    Entity player;
} Game;
extern Game data_02143cc0;
extern u8 data_0212e908;
extern System data_0213bdcc;
extern Position data_0213ad98;

void func_020a9014(Entity *self) {
    u8 state;
    u16 range;
    u16 angle;
    s32 done;

    self = &data_02143cc0.player;
    if (self->step == 0) {
        self->step   = 1;
        self->f98    = 1;
        self->f96    = 0;
        self->fa6    = 1;
        self->fa8    = 0;
        self->weapon = 0;
        self->motion = 5;
        func_020adad0(0x8020);
        if (data_0212e908 != 0) {
            self->aim = func_020a5bd8(1);
        }
        self->aim |= 2;
        if (data_0213bdcc.flags & 1) {
            func_020ac214(0);
        }
    }
    state = 0;
    if (data_0212e908 != 0) {
        if (data_0213ad98.buttons & 0x40) {
            self->aim = 0;
        }
        if (self->aim == 3) {
            if (func_01ffd2c4(&self->target->pos, 0x200) == 0) {
                range = func_020ad9a8() * 32 + 0xC0;
            } else {
                range = func_020ad9a8() * 32 + 0xF0;
            }
            angle = func_01ffd214(&self->target->pos, range);
            if (range * 2 <= (u32) ((range + (angle - self->angle)) & 0xFFF)) {
                state = 2;
            }
        }
    }
    if (!(data_0213ad98.buttons & 0x80) && self->frame > 4) {
        func_020a8d54(self);
        return;
    }
    if ((data_0213ad98.buttons & 0x3200) && self->frame > 3) {
        if (self->weapon != 1) {
            func_020ac214(0);
        }
        self->weapon = 1;
        state |= 1;
    } else if (self->frame == 4) {
        self->weapon = 1;
        func_020ac214(0);
    }
    done = func_020a9b08(self, 0, 0x800);
    if (state == 1 || done != 0) {
        self->mode = 0x13;
        self->step = 0;
        self->f98  = 0;
    }
    if (data_0213ad98.buttons & 8) {
        self->angle += 0x20;
    } else if (data_0213ad98.buttons & 0x20) {
        self->angle -= 0x20;
    }
}
