#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
    s8 unk_02;
    u8 unk_03[0x11];
    s32 unk_14;
    u8 unk_18[0xc];
    s32 unk_24;
    s32 unk_28;
    u8 unk_2c[0x8];
    s32 unk_34;
    u8 unk_38[0xf];
    s8 unk_47;
    u8 unk_48[0x4];
    s32 unk_4c;
} Obj;

void func_020e0d10(Obj *arg0) {
    arg0->unk_34 = 0;
    arg0->unk_4c = 0;
    if (arg0->unk_14 == 0) {
        arg0->unk_01 = 3;
    } else {
        arg0->unk_01 = 2;
    }
    arg0->unk_02 = 0;
    arg0->unk_24 = 0;
    arg0->unk_28 = 0;
    arg0->unk_47 = 1;
}
