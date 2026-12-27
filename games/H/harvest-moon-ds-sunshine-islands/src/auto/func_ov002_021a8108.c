#include "m2c.h"

s32 func_ov002_021a8108(void *arg0) {
    s32 var_r0;

    if ((s32) M2C_FIELD(arg0, s16 *, 0x14) > 0) {
        if ((s32) (M2C_FIELD(arg0, s16 *, 0x12) + M2C_FIELD(arg0, u8 *, 0x1E)) < (s32) M2C_FIELD(arg0, s16 *, 0x10)) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    if ((s32) M2C_FIELD(arg0, s16 *, 0x12) > 0) {
        return 1;
    }
    return 0;
}
