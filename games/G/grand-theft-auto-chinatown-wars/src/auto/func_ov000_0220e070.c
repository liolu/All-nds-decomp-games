/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b2be8();                  /* extern */
s32 func_020b2bfc();                  /* extern */
s32 func_020b2c10();                  /* extern */
s32 func_020b2c40();                  /* extern */
s32 func_020b2c60();                  /* extern */
M2C_UNK func_ov000_022003d4(); /* extern */
extern M2C_UNK data_021ebff0;

void func_ov000_0220e070(s32 arg0) {
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 temp_r7;
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = arg0 + 0x5C0;
    do {
        spC     = func_020b2be8(&data_021ebff0, var_r4);
        sp10    = func_020b2bfc(&data_021ebff0, var_r4);
        temp_r7 = func_020b2c10(&data_021ebff0, var_r4);
        sp14    = func_020b2c40(&data_021ebff0, var_r4);
        func_ov000_022003d4(var_r5, var_r4, spC, sp10, temp_r7, sp14, func_020b2c60(&data_021ebff0, var_r4));
        var_r4 += 1;
        var_r5 += 0x10;
    } while (var_r4 < 0x15);
}
