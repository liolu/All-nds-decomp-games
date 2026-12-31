/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u8 p0[0x1c]; s32 f1c; s32 f20; s32 target; s32 mode; u8 pos[0x864 - 0x2c];
    s32 f864; s32 f868; s32 f86c; s32 f870; s32 tens; s32 ones; s32 f87c; s32 f880; s32 f884; s32 f888; s32 f88c;
} Obj;
void func_0205881c(s32, void *);
void func_020614d0(Obj *, s32, s32);
void func_02061390(Obj *o, s32 target, s32 value, s32 a3) {
    s32 j;
    s32 i;

    o->f888 = 0;
    o->f88c = 0;
    o->f20 = 0;
    o->f880 = 1;
    o->f1c = a3;
    o->target = target;
    o->tens = 0;
    o->ones = 0;
    if (value > 100) {
        o->tens = 9;
        o->ones = 9;
    } else {
        o->tens = value / 10;
        o->ones = value % 10;
        if (o->ones == 0) {
            if (o->tens > 0) {
                o->tens--;
                o->ones = 10;
            }
        }
    }
    o->f864 = 0x2000;
    o->f868 = 0x3000;
    o->f86c = 0x1000;
    o->f870 = 0x2000;
    o->f884 = -0x40;
    switch (o->mode) {
    case 0:
        if (target != 0) {
            func_0205881c(target, o->pos);
        }
        break;
    case 1:
    case 2:
        break;
    case 3:
        if (target != 0) {
            func_0205881c(target, o->pos);
        }
        o->f884 = -0x20;
        break;
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 10; j++) {
            func_020614d0(o, i, j);
        }
    }
}
