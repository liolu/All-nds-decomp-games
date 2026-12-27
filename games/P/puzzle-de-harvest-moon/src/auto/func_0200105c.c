#include "m2c.h"

s32 func_02001054();                          /* extern */

void func_0200105c(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4, u32 *arg5) {
    s32 temp_r0_2;
    u32 temp_r0;
    u32 var_r5;
    void *var_r10;

    var_r5  = 0;
    *arg4   = 0;
    *arg3   = 0;
    *arg2   = 0;
    var_r10 = arg0;
    *arg1   = 0;
    if (var_r10 != NULL) {
    loop_2:
        if (func_02001054(var_r10) == 0) {
            *arg1 += M2C_FIELD(var_r10, s32 *, 8);
            if (M2C_FIELD(var_r10, s32 *, 0) == 0x6E6D0008) {
                *arg2 += M2C_FIELD(var_r10, s32 *, 8) - 0x40;
                *arg3 += 0x40;
                temp_r0 = M2C_FIELD(var_r10, s32 *, 8) - 0x40;
                if (var_r5 < temp_r0) {
                    var_r5 = temp_r0;
                }
            }
            temp_r0_2 = M2C_FIELD(var_r10, s32 *, 0);
            if ((temp_r0_2 != 0x6E6D0080) && (temp_r0_2 != 0x6E6D0040)) {

            } else {
                *arg3 += M2C_FIELD(var_r10, s32 *, 8);
            }
            var_r10 = M2C_FIELD(var_r10, void **, 0x10);
            *arg4 += 1;
            if (var_r10 != NULL) {
                goto loop_2;
            }
        }
    }
    *arg5 = var_r5;
    *arg3 += 0x40;
}
