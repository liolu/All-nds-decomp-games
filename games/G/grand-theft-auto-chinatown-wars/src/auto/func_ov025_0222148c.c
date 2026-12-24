/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998();   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
s32 func_020b40f4();                       /* extern */
M2C_UNK func_020be194(); /* extern */
s32 func_020be358();  /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

s32 func_ov025_0222148c(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 var_r5;

    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_020a6cf8(sp30, &data_021ec67c);
        func_020be194(&data_021ebfe9, sp30, func_020b40f4(&data_021ec67c), arg0 + 0x5C, arg0 + 0x68, 0, 0);
        func_020a6cf8(sp18, &data_021ec67c);
        func_020a2998(sp24, sp18, arg0 + 0x5C);
        func_020a2990(sp14, sp24);
        var_r5 = 0;
        func_02001970(sp10, 0xFA000);
        if (func_020a15a0(sp14, sp10) != 0) {
            func_02002008(spC, 5);
            if (func_020be358(&data_021ebfe9, arg0 + 0x5C, spC, 0) == 0) {
                var_r5 = 1;
            }
        }
        if (var_r5 != 0) {
            return 1;
        }
    }
    return 0;
}
