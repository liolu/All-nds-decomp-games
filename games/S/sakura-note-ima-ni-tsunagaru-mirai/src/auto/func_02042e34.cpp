/* compiler: 2.0/sp1p5 -O4,s -Cpp_exceptions off */
#include "m2c.h"
extern "C" {
s32 func_02041e70(...);
s32 func_02024568(...);
s32 func_020244f4(...);
void func_02042e34(s32 arg0) {
    s8 *temp_r1_2;
    s32 temp_r0_2;
    s32 var_r4_2;
    s8 *temp_r1;
    s32 temp_r0;
    s32 var_r4;
    s32 temp_r5;

    temp_r5 = (s32) (func_02041e70());
    var_r4 = (s32) (0);
    do {
        temp_r0 = (s32) (func_02024568(temp_r5, var_r4));
        temp_r1 = (s8 *) (arg0 + (var_r4 * 4));
        var_r4 += 1;
        M2C_FIELD(temp_r1, s32 *, 0x1AC) = (s32) (temp_r0);
    } while (var_r4 < 0xE);
    var_r4_2 = (s32) (0);
    do {
        temp_r0_2 = (s32) (func_020244f4(temp_r5, var_r4_2));
        temp_r1_2 = (s8 *) (arg0 + (var_r4_2 * 2) + 0x100);
        var_r4_2 += 1;
        M2C_FIELD(temp_r1_2, s16 *, 0xE4) = (s16) ((s16) temp_r0_2);
    } while (var_r4_2 < 2);
}
}
