/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0209a3cc(void *arg0, s32 arg1, s32 arg2) {
    u32 var_r5;
    void *var_r6;

    var_r5 = 0;
    var_r6 = arg0;
    do {
        if ((M2C_FIELD(var_r6, s32 *, 0x44) != 0) && (arg1 == M2C_FIELD(var_r6, u8 *, 0x4A)) &&
            (((s32) M2C_FIELD(var_r6, u8 *, 0x4B) >> arg2) & 1) && (M2C_FIELD(var_r6, u8 *, 0x49) == 0)) {
            M2C_FIELD(var_r6, s8 *, 0x48) = 1;
        }
        var_r5 += 1;
        var_r6 += 8;
    } while (var_r5 < 0x18U);
    M2C_FIELD(arg0, s8 *, 0x104)             = 1;
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 4) = arg2;
}
