#include "m2c.h"

s32 func_0208c0d4(void *arg0) {
    s32 temp_r2;
    s32 var_r0;

    temp_r2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r2 != -1) {
        if (((u32) (M2C_FIELD(arg0, s32 *, 0x20) & 0x1C000000) >> 0x1A) == 2) {
            var_r0 = 3;
        } else {
            var_r0 = 4;
        }
        return temp_r2 >> var_r0;
    }
    return 0;
}
