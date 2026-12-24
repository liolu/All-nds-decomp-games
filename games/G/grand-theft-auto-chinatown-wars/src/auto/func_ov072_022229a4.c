/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020aa570();
void func_020a3818();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
void func_020aa758();
void func_02002008();
void func_020a7f1c();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov072_02224480;

void func_ov072_022229a4(void *arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];

    if (func_020aa570(arg0 + 0x28) == 0) {
        func_020a3818(sp24, (s32) ((M2C_UNK *) ((s8 *) &data_ov072_02224480 + (0xC * M2C_FIELD(arg0, s32 *, 0x20)))));
        func_020a7edc(sp18, &data_021ec7a8, sp24, 1, 1);
        func_020aa8d0(arg0 + 0x28, sp18);
        func_020aa800(sp18);
        func_020aa758(spC, arg0 + 0x28);
        func_02002008(sp8, 1);
        func_020a7f1c(&data_021ec7a8, spC, 7, 1, sp8, 0);
        func_020aa800(spC);
    }
}
