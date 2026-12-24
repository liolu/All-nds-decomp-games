/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a72ac();              /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020be358(); /* extern */
s32 func_ov106_02223358();                          /* extern */
s32 func_ov106_022235c8();                  /* extern */
s32 func_ov106_022235dc();                       /* extern */
M2C_UNK *func_ov106_02223650();             /* extern */
M2C_UNK func_ov106_0222378c();        /* extern */
M2C_UNK func_ov106_02223b24();        /* extern */
s32 func_ov106_02223b30();                       /* extern */
extern M2C_UNK data_021ebfe9;

s32 func_ov106_022239a8(s32 arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];
    s32 temp_r4;
    s32 temp_r6;
    s32 var_r4;

    var_r4 = 0;
    if (func_ov106_022235dc() > 0) {
    loop_2:
        func_ov106_022235c8(arg0, var_r4);
        if (func_ov106_02223358() != 0) {
            func_ov106_02223b24(sp1C, func_ov106_022235c8(arg0, var_r4));
            func_02002008(sp18, 5);
            func_020a6cf8(sp54, sp1C);
            temp_r6 = func_020be358(&data_021ebfe9, sp54, sp18, 0);
            func_02016c68(sp1C);
            if (temp_r6 != 0) {
                return 1;
            }
        }
        var_r4 += 1;
        if (var_r4 >= func_ov106_022235dc(arg0)) {
            goto block_6;
        }
        goto loop_2;
    }
block_6:
    if (func_ov106_02223b30(arg0 + 0x1C) != 0) {
        func_ov106_0222378c(sp10, arg0 + 0x1C);
        func_02002008(spC, 5);
        func_020a6cf8(sp48, sp10);
        temp_r4 = func_020be358(&data_021ebfe9, sp48, spC, 0);
        func_02016c68(sp10);
        if (temp_r4 != 0) {
            return 1;
        }
    }
    if (func_020a74d8(arg0 + 0x594) != 0) {
        func_02002008(sp8, 5);
        func_020a6cf8(sp3C, arg0 + 0x594);
        if (func_020be358(&data_021ebfe9, sp3C, sp8, 0) != 0) {
            return 1;
        }
    }
    if (func_020a74d8(arg0 + 0x5AC) != 0) {
        func_02002008(sp4, 5);
        func_020a6cf8(sp30, arg0 + 0x5AC);
        if (func_020be358(&data_021ebfe9, sp30, sp4, 0) != 0) {
            return 1;
        }
    }
    func_ov106_02223650(arg0 + 0x59C, 0);
    if (func_020a74d8() != 0) {
        func_02002008(sp0, 5);
        func_020a6cf8(sp24, func_ov106_02223650(arg0 + 0x59C, 0));
        if (func_020be358(&data_021ebfe9, sp24, sp0, 0) != 0) {
            func_020a72ac(func_ov106_02223650(arg0 + 0x59C, 0), 0);
        }
    }
    return 0;
}
