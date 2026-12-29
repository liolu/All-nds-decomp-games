/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x44];
    s16 angle;
    u8 unk_46[0x60];
    s16 speed;
    u8 unk_a8[0xCE];
    s16 targetX;
    s16 targetZ;
} Entity;

typedef struct {
    u8 unk_00[0x1A];
    u16 random;
} System;

extern Entity *data_027e000c;
extern System data_0213ad98;
extern s32 data_027e0024;
s32 func_0201df30(s32 x, s32 z);

/* Turns the current entity towards its target, or walks around when it is blocked. */
s32 func_01ffd338(u32 moved, u8 *state, u8 *count, s16 step, u8 limit) {
    s32 angle;
    u16 delta;

    if (*state & 0x80) {
        data_027e000c->angle += step * (1 - ((*state & 0x40) >> 5));
        if ((u32) (data_027e000c->speed * 3 / 4) < moved) {
            (*count)--;
            if (*count == 0) {
                *state = 0;
                *count = 0;
            }
        }
        return 1;
    }
    if ((u32) (data_027e000c->speed * 2 / 3) > moved) {
        (*count)++;
        if (*count > limit) {
            *state |= 0x80;
            *state |= data_0213ad98.random & 0x40;
            *count = limit / 6;
        }
    } else {
        *state = 0;
        *count = 0;
    }
    data_027e0024 = func_0201df30(data_027e000c->targetX, data_027e000c->targetZ);
    if (step & 0x8000) {
        step *= -1;
        data_027e0024 = (data_027e0024 + 0x800) & 0xFFF;
    }
    delta = (step + (data_027e0024 - data_027e000c->angle)) & 0xFFF;
    if (delta < step * 2) {
        data_027e000c->angle = data_027e0024;
        return 0;
    }
    data_027e000c->angle -= step;
    if (delta <= 0x800) {
        data_027e000c->angle += step * 2;
    }
    return 0;
}
