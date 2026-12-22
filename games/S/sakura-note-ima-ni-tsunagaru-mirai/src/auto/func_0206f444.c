#include "m2c.h"

s32 func_0206f444(void **arg0) {
    s32 var_r0;
    void *temp_r0;

    if (arg0 == NULL) {
        return 1;
    }
    temp_r0 = *arg0;
    if (temp_r0 != NULL) {
        if (((u32) (M2C_FIELD(temp_r0, s32 *, 0x28) << 0x1A) >> 0x1F) != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 1;
}
