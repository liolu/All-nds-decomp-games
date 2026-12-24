/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff91c0(); /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a4e24();                   /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_020ad684();              /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020bd448(); /* extern */
M2C_UNK func_ov106_02223240();        /* extern */
M2C_UNK func_ov106_02223250();        /* extern */
M2C_UNK func_ov106_02223280();                   /* extern */
s32 func_ov106_0222328c();                  /* extern */
M2C_UNK func_ov106_02225074();             /* extern */
M2C_UNK func_ov106_02225114();                      /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov106_0222319c(s32 arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];
    s32 temp_r5;

    if (func_ov106_0222328c(arg0, 1) != 0) {
        temp_r5 = func_020b7774(0, 0x10000);
        func_02002008(sp1C, 0);
        func_ov106_02223240(sp24, temp_r5);
        func_ov106_02223250(sp20, temp_r5);
        func_02001c34(sp40, sp24, sp20, sp1C);
        func_020a6cf8(sp28, arg0 + 0x1C);
        func_01ff91c0(sp34, sp28, sp40);
        func_020bd448(sp14, &data_021ebfe9, 2, sp34, 0, -1, 0);
        func_020ad684(arg0 + 0x44, sp14);
        func_020a4e24(sp14);
    }
    func_020abc14(spC, arg0 + 0x1C);
    func_ov106_02225074(spC);
    func_02016c68(spC);
    func_ov106_02223280(arg0);
    func_ov106_02225114();
}
