/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020aa570();
void func_020aa758();
void func_02001970();
void func_020a7f1c();
void func_020aa800();
extern M2C_UNK data_021ec7a8;

void func_ov022_02225830(s32 arg0, s32 arg1) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 spC[1];
    s32 sp8[1];

    if (func_020aa570(arg0 + 0x144) != 0) {
        if (arg1 != 0) {
            func_020aa758(sp1C, arg0 + 0x144);
            func_02001970(spC, 0x1000);
            func_020a7f1c(&data_021ec7a8, sp1C, 5, 0, spC, 0);
            func_020aa800(sp1C);
            return;
        }
        func_020aa758(sp10, arg0 + 0x144);
        func_02001970(sp8, 0x800);
        func_020a7f1c(&data_021ec7a8, sp10, 6, 2, sp8, 0);
        func_020aa800(sp10);
    }
}
