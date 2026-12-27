/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021c3f0c;

void func_0209f598(s32 arg0, u32 arg1) {
    u32 var_r1;

    var_r1 = arg1;
    if (var_r1 > 0x3B9ACA00U) {
        var_r1 = 0x3B9ACA00;
    }
    M2C_FIELD((data_021c3f0c + (arg0 * 4)), u32 *, 0x627C) = var_r1;
}
