/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02110b90();                             /* extern */
M2C_UNK func_02112324(); /* extern */
u32 func_021125a8();                        /* extern */
s32 func_02114e50();         /* extern */
M2C_UNK func_02143468(); /* extern */
extern M2C_UNK data_0216db48;
extern M2C_UNK data_0216db80;
extern M2C_UNK data_0216dbe8;

s32 func_02114fd8(s32 *arg0, void *arg1, s32 arg2, s32 arg3) {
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
        func_02143468(&data_0216dbe8, &data_0216db80, &data_0216db48, 0x11B);
    }
    var_r6  = 0;
    temp_r7 = *sp8;
    if (var_r4 == 0) {
        return 0;
    }
    if (((M2C_FIELD(arg1, s32 *, 0x34) - M2C_FIELD(arg1, s32 *, 0x38)) == 0) &&
        (func_02110b90(M2C_FIELD(arg1, s32 *, 0x3C)) == 0)) {
        if (var_r4 <= (s32) (func_021125a8(M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, u16 *, 0xC)) - 0x17)) {
            func_02112324(M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, u16 *, 0xC), temp_r7 + 0x220, spC, var_r4, 1);
            var_r6 = var_r4;
            var_r4 = 0;
        } else {
            temp_r0 = func_021125a8(M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, u16 *, 0xC));
            if (temp_r0 > 0x17U) {
                var_r6 = temp_r0 - 0x17;
                func_02112324(M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, u16 *, 0xC), temp_r7 + 0x220, spC, var_r6, 1);
                var_r4 -= var_r6;
            }
        }
    }
    if ((var_r4 == 0) || (var_r0 = func_02114e50(sp8, arg1 + 0x2C, spC + var_r6, var_r4), (var_r0 == 0))) {
        var_r0 = 0;
    }
    return var_r0;
}
