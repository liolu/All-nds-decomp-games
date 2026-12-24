/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a6cf8();              /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020be358(); /* extern */
s32 func_ov101_0222738c();                  /* extern */
extern M2C_UNK data_021ebfe9;

s32 func_ov101_022277f4(s32 arg0) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp4[1];
    s32 sp0[1];
    s32 temp_r5;
    s32 var_r4;
    s32 var_r4_2;

    var_r4 = 0;
    if ((func_020a74d8(arg0 + 0x19E0) != 0) && (func_020a6f30(arg0 + 0x19E0) != 0)) {
        func_02002008(sp4, 3);
        func_020a6cf8(sp14, arg0 + 0x19E0);
        if (func_020be358(&data_021ebfe9, sp14, sp4, 0) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r4 != 0) {
        return 1;
    }
    var_r4_2 = 0;
    temp_r5  = arg0 + 0x5C;
loop_7:
    if ((func_020a74d8(func_ov101_0222738c(temp_r5, var_r4_2) + 0x1C) != 0) &&
        (func_020a6f30(func_ov101_0222738c(temp_r5, var_r4_2) + 0x1C) != 0)) {
        func_020a6cf8(sp8, func_ov101_0222738c(temp_r5, var_r4_2) + 0x1C);
        func_02001970(sp0, 0xA000);
        if (func_020be358(&data_021ebfe9, sp8, sp0, 0) != 0) {
            return 1;
        }
    }
    var_r4_2 += 1;
    if (var_r4_2 >= 2) {
        return 0;
    }
    goto loop_7;
}
