/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0206f43c();                          /* extern */
s32 func_020a9d1c();                                /* extern */

s32 func_020a9d30(void *arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r0_2;
    void *temp_r0;
    void *temp_r1;

    if (arg1 == 0x13) {
        temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14C), void **, 0x688);
        if ((M2C_FIELD(temp_r1, s16 *, 0xFC) == 0) && (M2C_FIELD(temp_r1, s16 *, 0x10A) == 0)) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        return var_r0_2;
    }
    if ((func_020a9d1c() != 0) && (func_0206f43c(M2C_FIELD(arg0, void **, 0x14C)) == 0)) {
        return 1;
    }
    if (arg1 == 0x1C) {
        temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14C), void **, 0x688);
        if (M2C_FIELD(temp_r0, s16 *, 0x10E) == 0) {
            return 1;
        }
        if ((s32) M2C_FIELD(temp_r0, s16 *, 0x110) < 0x3E8) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
