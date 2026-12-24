#include "m2c.h"

s16 func_ov025_021ff22c(s32 arg0) {
    u32 var_r2;
    unsigned long long new_var;
    var_r2  = 0x18F;
    new_var = 2;
loop_1:
    if (0 != (*((u8 *) (((s8 *) (arg0 + var_r2)) + 0x17B4)))) {
        return (s16) ((((s32) (var_r2 + (var_r2 >> 0x1F))) >> 1) * new_var);
    }

    var_r2 = (u32) ((s16) (var_r2 - 1));
    if (((s32) var_r2) <= 0) {
        return (double) 1;
    }
    goto loop_1;
}
