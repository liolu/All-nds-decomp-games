/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020aa570();
void func_020a3818();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
void func_020aa758();
void func_020a8108();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov091_02226d94;

void func_ov091_0222543c(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];

    if (func_020aa570(arg0 + 0x4BC) == 0) {
        func_020a3818(sp2C, &data_ov091_02226d94);
        func_020a7edc(sp20, &data_021ec7a8, sp2C, 1, 1);
        func_020aa8d0(arg0 + 0x4BC, sp20);
        func_020aa800(sp20);
        func_020aa758(sp8, arg0 + 0x4BC);
        func_020a3818(sp14, &data_ov091_02226d94);
        func_020a8108(&data_021ec7a8, sp14, 0, 0x4D5, 7, sp8);
        func_020aa800(sp8);
    }
}
