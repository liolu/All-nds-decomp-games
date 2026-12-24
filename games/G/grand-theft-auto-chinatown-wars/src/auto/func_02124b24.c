/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02122e44();                /* extern */
s32 func_02122ec0();                                /* extern */
M2C_UNK func_021236f4();                 /* extern */
s32 func_02123754();                /* extern */
s32 func_0212380c();                     /* extern */
M2C_UNK func_02124220(); /* extern */
s32 func_02124264();      /* extern */

s32 func_02124b24(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r6;
    s32 temp_r0;
    s32 sp4;
    u16 sp8;
    s32 spC;

    sp4 = arg2;
    if (arg2 < 5) {
        return 4;
    }
    func_02124220(arg0, arg1, arg2, &spC, &sp8);
    temp_r0 = func_02123754(arg0, spC, sp8);
    if (temp_r0 == -1) {
        var_r6 = func_02122e44(arg0, spC, sp8);
        if (func_02122ec0() != 0) {
            return 5;
        }
        goto block_6;
    }
    var_r6 = func_0212380c(arg0, temp_r0);
block_6:
    if (func_02124264(arg0, var_r6, arg1, sp4, 0) < 0) {
        return 4;
    }
    if (temp_r0 == -1) {
        func_021236f4(arg0, var_r6);
    }
    M2C_FIELD(arg0, M2C_UNK (**)(void *, s32, s32, s32), 0x488)(arg0, 1, var_r6, M2C_FIELD(arg0, s32 *, 0x494));
    return 0;
}
