/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();
s32 func_020a6f30();
void func_020abffc();
void func_020ac094();
void func_020ac300();
s32 func_020aa570();
void func_020aa758();
void func_02001970();
void func_020a7f1c();
void func_020aa800();
extern M2C_UNK data_021ec7a8;

s32 func_ov013_02222370(void *arg0, s32 arg1) {
    s32 spC[3];
    s32 sp8[1];

    if ((M2C_FIELD(arg0, u8 *, 0x70) != 0) && (M2C_FIELD(arg0, u8 *, 0x72) == 0) && (M2C_FIELD(arg0, s32 *, 0x7C) != 0) &&
        (func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0) &&
        (arg1 > (s32) M2C_FIELD(arg0, s32 *, 0x78))) {
        M2C_FIELD(arg0, s32 *, 0x74) = 2;
        func_020abffc(arg0 + 0x1C, 0x15, 1, 1);
        func_020ac094(arg0 + 0x1C, 8);
        func_020ac300(arg0 + 0x1C, 0);
        if (func_020aa570(arg0 + 0x50) != 0) {
            func_020aa758(spC, arg0 + 0x50);
            func_02001970(sp8, 0x1000);
            func_020a7f1c(&data_021ec7a8, spC, 5, 0, sp8, 0);
            func_020aa800(spC);
        }
        M2C_FIELD(arg0, u8 *, 0x72) = 1U;
        return 1;
    }
    return 0;
}
