#include "m2c.h"

s32 func_ov005_020bfc54(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x30);
    if (temp_r1 != NULL) {
        if (M2C_FIELD(arg0, u8 *, 0x598) != 0) {
            if (M2C_FIELD(temp_r1, u8 *, 0x5C) == 0) {
                var_r0_2 = 1;
            } else {
                var_r0_2 = 0;
            }
            return var_r0_2;
        }
        if (M2C_FIELD(temp_r1, u8 *, 0x5D) == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 1;
}
