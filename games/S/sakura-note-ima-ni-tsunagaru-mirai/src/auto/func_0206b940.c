#include "m2c.h"

s32 func_02008a40(); /* extern */
s32 func_02057d4c();                             /* extern */
s32 func_02057d74();                             /* extern */
M2C_UNK func_020587ec(); /* extern */
s32 func_0205a4d0();       /* extern */
s32 func_0205a8ac();                    /* extern */
s32 func_02065fdc();                             /* extern */
s32 func_020667e8();                             /* extern */
M2C_UNK func_0206dd24();          /* extern */
extern M2C_UNK data_020940d0;
extern M2C_UNK data_0209486c;
extern M2C_UNK data_021c1a60;

s32 func_0206b940(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    M2C_UNK saved_reg_r7;
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0;
    s32 temp_r0;
    s32 var_r0;
    s32 var_r6;
    s32 var_r7;
    s32 temp_r8;
    s32 var_r9;

    var_r7 = saved_reg_r7;
    sp0 = arg2;
    var_r6 = 0;
    if (arg3 != 0) {
        func_0206dd24(&data_021c1a60, 0);
    }
    func_020587ec(arg0, sp8, sp4);
    do {
        temp_r0 = func_0205a4d0(arg0, arg1, 0);
        if (temp_r0 != 0) {
            var_r9 = temp_r0;
            if (temp_r0 != 0) {
                var_r9 = func_02008a40(temp_r0, &data_020940d0, &data_0209486c, -1);
            }
            if ((func_02057d4c(var_r9) == 0) && (func_02057d74(var_r9) == 0) && (func_02065fdc(var_r9) == 1)) {
                temp_r8 = func_0205a8ac(arg0, temp_r0);
                if (func_020667e8(var_r9) == 0) {
                    var_r0 = sp0;
                } else {
                    var_r0 = func_020667e8(var_r9) << 0xC;
                }
                if (temp_r8 <= var_r0) {
                    if (var_r6 == 0) {
                        var_r7 = temp_r8;
                        var_r6 = temp_r0;
                    } else if (temp_r8 < var_r7) {
                        var_r7 = temp_r8;
                        var_r6 = temp_r0;
                    }
                }
            }
        }
    } while (temp_r0 != 0);
    return var_r6;
}
