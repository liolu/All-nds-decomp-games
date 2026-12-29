/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x44];
    s16 unk44;
} Entity;

typedef struct {
    Entity *unk0;
    u8 unk_04[0x1C];
    s16 unk20;
} Obj;

void func_02084c40(Obj *, s16);
s32 func_02084c68(s16);

void func_02084b78(Obj *arg0, s16 arg1) {
    s16 diff;
    s16 step;

    arg1 = arg1 & 0xFFF;
    diff = arg1 - arg0->unk0->unk44;
    if (func_02084c68(diff) > 0x400) {
        step = arg0->unk20 + (arg0->unk20 >> 1);
    } else {
        step = arg0->unk20;
        if (func_02084c68(diff) < step * 2) {
            step >>= 1;
        }
    }
    if (func_02084c68(diff) < step) {
        arg0->unk0->unk44 = arg1;
    } else if ((diff & 0xFFF) < 0x800) {
        func_02084c40(arg0, step);
    } else {
        func_02084c40(arg0, -step);
    }
}
