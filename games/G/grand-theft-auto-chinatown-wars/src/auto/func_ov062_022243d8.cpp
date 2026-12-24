/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
s32 func_020a6f30(...);                             
M2C_UNK func_020a6fc0(...); 
s32 func_020a74d8(...);                             
M2C_UNK func_020abc28(...);              
M2C_UNK func_020bceb8(...); 
s32 func_ov062_0222249c(...);                  
M2C_UNK func_ov062_022244f4(...);              
extern M2C_UNK data_021ebfe9;

void func_ov062_022243d8(s32 arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    if ((func_020a74d8(arg0 + 0x20) != 0) && (func_020a6f30(arg0 + 0x20) != 0)) {
        func_020bceb8(sp30, &data_021ebfe9, 0xA, 0);
        func_020abc28(func_ov062_0222249c(arg0 + 0x30, 1), sp30);
        func_02016c68(sp30);
        func_020a6b2c(sp28, arg0 + 0x20);
        func_02001970(sp24, 0x800);
        func_02001970(sp20, 0xFFFFEC00);
        func_02001970(sp1C, 0x1000);
        func_02001c34(sp44, sp24, sp20, sp1C);
        func_020a6fc0(func_ov062_0222249c(arg0 + 0x30, 1), sp28, sp44, 1);
        func_020a6bcc(sp28);
        func_ov062_022244f4(arg0, 1);
        func_020bceb8(sp14, &data_021ebfe9, 0xA, 0);
        func_020abc28(func_ov062_0222249c(arg0 + 0x30, 2), sp14);
        func_02016c68(sp14);
        func_020a6b2c(spC, arg0 + 0x20);
        func_02001970(sp8, 0xFFFFF800);
        func_02001970(sp4, 0xFFFFD000);
        func_02001970(sp0, 0x1000);
        func_02001c34(sp38, sp8, sp4, sp0);
        func_020a6fc0(func_ov062_0222249c(arg0 + 0x30, 2), spC, sp38, 1);
        func_020a6bcc(spC);
        func_ov062_022244f4(arg0, 2);
    }
}
}
