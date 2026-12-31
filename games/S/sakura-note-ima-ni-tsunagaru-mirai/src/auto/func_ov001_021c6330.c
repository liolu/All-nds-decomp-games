#include "m2c.h"

s32 func_02058c3c();
s32 func_ov001_021c6330(void *arg0) {
    s16 var_r1;
    s32 temp_r0;

    if ((M2C_FIELD(arg0, s32 *, 0x770) == 1) && (func_02058c3c(arg0) == 1)) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x1D8);
        if (temp_r0 != 0) {
            if (temp_r0 < 0) {
                var_r1 = 1;
            } else {
                var_r1 = 0;
            }
            M2C_FIELD(arg0, s16 *, 0x76C) = var_r1;
            return 1;
        }
    }
    return 0;
}
