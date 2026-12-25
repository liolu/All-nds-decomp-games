/* compiler: 2.0/sp2p2 */
#include "m2c.h"
s32 func_02000fd0(s32 a, s32 b);
typedef struct Sub {
    u8 pad0[0x55];
    s8 f55;
    s8 f56;
} Sub;
typedef struct Obj {
    u8 pad0[0x20];
    Sub *p20;
    s32 f24;
    s32 f28;
    s32 f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    u8 pad3C[0xD0 - 0x3C];
    s32 state;
    u8 padD4[0xE6 - 0xD4];
    u8 fE6;
} Obj;
void func_ov006_020ca2d4(Obj *arg0) {
    Sub *s;
    switch (arg0->state) {
        case 0:
            if (arg0->fE6 == 0) {
                return;
            }
            arg0->f34 = 0;
            arg0->f28 = -0x1000;
            arg0->f2C = 0x2000;
            arg0->f30 = func_02000fd0(arg0->f2C - arg0->f28, 0x18);
            arg0->f24 = 0;
            arg0->f38 = 1;
            arg0->state++;
            return;
        case 1:
            if (arg0->fE6 != 0) {
                return;
            }
            arg0->f34 = -1;
            arg0->f38 = 0;
            s         = arg0->p20;
            s->f55    = -1;
            s->f56    = 0;
            arg0->state--;
            return;
    }
}
