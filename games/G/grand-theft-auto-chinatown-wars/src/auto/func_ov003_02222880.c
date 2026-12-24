/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020a0d60();                   /* extern */

void func_ov003_02222880(void *arg0, void *arg1, s32 arg2) {
    s32 var_r2;
    void *temp_r0;

    var_r2 = M2C_FIELD((arg1 + (arg2 << 6)), s32 *, 0x514) - 1;
    if (var_r2 < 0) {
        var_r2 += M2C_FIELD(arg1, s32 *, 0x49C);
    }
    temp_r0                   = func_020a0d60(arg1 + 0x74, var_r2);
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(temp_r0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(temp_r0, s32 *, 8);
}
