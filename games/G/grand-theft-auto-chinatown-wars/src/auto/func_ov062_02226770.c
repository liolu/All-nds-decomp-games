/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();
s32 func_ov062_022256a4();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020b8824();
void func_020b7848();
void func_020bcec4();
void func_020abc28();
void func_02016c68();
void func_020b7b9c();
void func_020a723c();
s32 func_ov062_02221390();
void func_ov062_02221790();
s32 func_ov062_02221010();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov062_022286e8;

void func_ov062_02226770(s32 arg0) {
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    if (func_020a74d8(arg0 + 0xAE4) == 0) {
        func_020bcfa0(sp24, &data_021ebfe9, func_ov062_022256a4(arg0 + 0x40, 3), 0, 1, 0);
        func_020b785c(arg0 + 0xAE4, sp24);
        func_02016c74(sp24);
        func_020a3818(sp2C, &data_ov062_022286e8);
        func_020a6d30(arg0 + 0xAE4, sp2C, 0, 0);
        func_020b40d4(arg0 + 0xAE4, 0x10E);
        func_020b8824(arg0 + 0xAE4, 0x17);
        func_020b7848(sp1C, arg0 + 0xAE4);
        func_020bcec4(sp14, &data_021ebfe9, 0xB, sp1C, 0, 0, 0);
        func_020abc28(arg0 + 0xAEC, sp14);
        func_02016c68(sp14);
        func_02016c74(sp1C);
        func_020b7b9c(arg0 + 0xAE4, 1);
        func_020a723c(arg0 + 0xAE4, 2);
        func_020b7848(spC, arg0 + 0xAE4);
        func_ov062_02221790(func_ov062_02221390(arg0 + 0xD8, 1), spC);
        func_02016c74(spC);
        *(s8 *) func_ov062_02221010(arg0 + 0x140, 1) = 1;
    }
}
