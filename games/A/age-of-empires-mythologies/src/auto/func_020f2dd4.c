/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ee98c();                             /* extern */
M2C_UNK func_020f0120(); /* extern */
u32 func_020f03a4();                        /* extern */
s32 func_020f2c4c();         /* extern */
M2C_UNK func_02121af0(); /* extern */
extern M2C_UNK data_02150170;
extern M2C_UNK data_021501a8;
extern M2C_UNK data_02150210;

s32 func_020f2dd4(s32 *arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 spC;
    s32 *sp8;
    s32 temp_r7;
    s32 var_r0;
    s32 var_r4;
    s32 var_r6;
    u32 temp_r0;

    sp8    = arg0;
    var_r4 = arg3;
    spC    = arg2;
    if (M2C_FIELD(arg1, s32 *, 0x2C) == 0) {
        func_02121af0(&data_02150210, &data_021501a8, &data_02150170, 0x11B);
    }
    var_r6  = 0;
    temp_r7 = *sp8;
    if (var_r4 == 0) {
        return 0;
    }
    if (((M2C_FIELD(arg1, s32 *, 0x34) - M2C_FIELD(arg1, s32 *, 0x38)) == 0) &&
        (func_020ee98c(M2C_FIELD(arg1, s32 *, 0x3C)) == 0)) {
        if (var_r4 <= (s32) (func_020f03a4(M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, u16 *, 0xC)) - 0x17)) {
            func_020f0120(M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, u16 *, 0xC), temp_r7 + 0x220, spC, var_r4, 1);
            var_r6 = var_r4;
            var_r4 = 0;
        } else {
            temp_r0 = func_020f03a4(M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, u16 *, 0xC));
            if (temp_r0 > 0x17U) {
                var_r6 = temp_r0 - 0x17;
                func_020f0120(M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, u16 *, 0xC), temp_r7 + 0x220, spC, var_r6, 1);
                var_r4 -= var_r6;
            }
        }
    }
    if ((var_r4 == 0) || (var_r0 = func_020f2c4c(sp8, arg1 + 0x2C, spC + var_r6, var_r4), (var_r0 == 0))) {
        var_r0 = 0;
    }
    return var_r0;
}
