/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov057_02225194();
s32 func_020aa570();
void func_020a3818();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
void func_020aa758();
void func_02002008();
void func_020a7f1c();
void func_02001970();
void func_020aa9e0();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov057_0222a05c;

void func_ov057_0222519c(s32 arg0, s32 arg1) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 spC[1];
    s32 sp8[1];
    s32 temp_r4;

    if (func_020aa570(func_ov057_02225194(arg0 + 0x2C, arg1)) == 0) {
        func_020a3818(sp28, (s32) ((M2C_UNK *) ((s8 *) &data_ov057_0222a05c + (0xC * arg1))));
        func_020a7edc(sp1C, &data_021ec7a8, sp28, 1, 1);
        func_020aa8d0(func_ov057_02225194(arg0 + 0x2C, arg1), sp1C);
        func_020aa800(sp1C);
        func_020aa758(sp10, func_ov057_02225194(arg0 + 0x2C, arg1));
        func_02002008(spC, 1);
        func_020a7f1c(&data_021ec7a8, sp10, 7, 0, spC, 0);
        func_020aa800(sp10);
        temp_r4 = func_ov057_02225194(arg0 + 0x2C, arg1);
        func_02001970(sp8, 0x2800);
        func_020aa9e0(temp_r4, sp8);
    }
}
