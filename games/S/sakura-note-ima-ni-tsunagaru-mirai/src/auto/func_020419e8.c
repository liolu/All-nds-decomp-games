/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct { s32 x; s32 y; } Pos;

typedef struct {
    u8 pad[0x1C];
    s32 idx;
    s32 d1;
    s32 d2;
    s32 a1;
    s32 a2;
    s32 mode;
} Obj;

typedef struct { s32 unk_0; s32 st; } Ctl;

extern Pos data_021b1b7c[];
extern Pos data_021b1b9c[];
extern s32 data_021b1b80[][2];
extern s32 data_021b1ba0[][2];
extern Ctl data_021c0648;

void func_0202cc7c();
s32 func_0204672c();

void func_020419e8(Obj *o) {

    if (o->mode != 0) {
        o->a1 = data_021b1b9c[o->idx].x << 12;
        o->a2 = data_021b1ba0[o->idx][0] << 12;
    } else {
        o->a1 = data_021b1b7c[o->idx].x << 12;
        o->a2 = data_021b1b80[o->idx][0] << 12;
    }
    for (;;) {
        o->a1 += o->d1;
        o->a2 += o->d2;
        if (o->mode != 0) {
            data_021b1b9c[o->idx].x = o->a1 >> 12;
            data_021b1b9c[o->idx].y = o->a2 >> 12;
        } else {
            data_021b1b7c[o->idx].x = o->a1 >> 12;
            data_021b1b7c[o->idx].y = o->a2 >> 12;
        }
        func_0202cc7c(o);
        if (data_021c0648.st == 6) {
            return;
        }
        if (func_0204672c(&data_021c0648, o->mode, o->idx) != 0) {
            return;
        }
    }
}
