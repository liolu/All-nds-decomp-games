#include "m2c.h"

u8 **func_02034658();                        /* extern */

s32 func_02061cf0(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r6;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x74);
    if (arg2 != 0) {
        if (!(temp_r0 & 0x80)) {
            var_r6 = 1;
        } else {
            var_r6 = 0;
        }
    } else {
        var_r6 = temp_r0 & 0x80;
    }
    if (((var_r6 != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x30) < (s32) (((**func_02034658(0) << 8) - arg1) << 0xC))) ||
        ((var_r6 == 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x30) > (s32) (arg1 << 0xC)))) {
        return 1;
    }
    return 0;
}
