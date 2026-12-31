/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct { s32 x; s32 y; } Pos;

typedef struct {
    u8 pad[0x1C];
    s32 idx;
    s32 d1;
    s32 d2;
    s32 count;
    s32 mode;
} Obj;

typedef struct { s32 unk_0; s32 st; } Ctl;

extern Pos data_021b1b7c[];
extern Pos data_021b1b9c[];
extern s32 data_021b1b80[][2];
extern s32 data_021b1ba0[][2];
extern Ctl data_021c0648;

void func_02040dc8(s32 *, s32, s32, s32);
void func_0202cc7c();

void func_020417ec(Obj *o) {

    Pos *p;
    s32 (*q)[2];
    s32 x;
    s32 y;
    s32 step;
    s32 t;
    s32 outX;
    s32 outY;
    if (o->mode != 0) {
        x = data_021b1b9c[o->idx].x;
        y = data_021b1ba0[o->idx][0];
    } else {
        x = data_021b1b7c[o->idx].x;
        y = data_021b1b80[o->idx][0];
    }
    if (o->count == 0) step = 0x1000; else step = 0x1000 / o->count;
    x <<= 12;
    y <<= 12;
    for (t = 0; t <= 0x1000; t += step) {
        func_02040dc8(&outX, x, o->d1 << 12, t);
        func_02040dc8(&outY, y, o->d2 << 12, t);
        if (o->mode != 0) {
            data_021b1b9c[o->idx].x = outX >> 12;
            data_021b1b9c[o->idx].y = outY >> 12;
        } else {
            data_021b1b7c[o->idx].x = outX >> 12;
            data_021b1b7c[o->idx].y = outY >> 12;
        }
        func_0202cc7c(o);
        if (data_021c0648.st == 6) {
            break;
        }
    }
    if (o->mode != 0) {
        data_021b1b9c[o->idx].x = o->d1;
        data_021b1ba0[o->idx][0] = o->d2;
    } else {
        data_021b1b7c[o->idx].x = o->d1;
        data_021b1b80[o->idx][0] = o->d2;
    }
}
