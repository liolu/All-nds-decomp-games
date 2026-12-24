#include "m2c.h"

s32 func_02094b68();
void func_02094bf4(s32 arg0, s32 arg1, s32 arg2) {
    s8 *var_r4;
    s32 var_r5;
    u8 temp_r0;

    var_r4 = (s8 *) (arg2 + 0x1800);
    var_r5 = 0;
    do {
        if (func_02094b68(arg2, var_r5) != 0) {
            temp_r0 = *(u8 *) var_r4;
            var_r4 += 1;
            *(u8 *) (arg1 + var_r5) = temp_r0;
        }
        var_r5 = (s32) (u16) (var_r5 + 1);
    } while ((u32) var_r5 < 0xC000U);
}
