/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_ov003_02164ac0(void *arg0, void *arg1) {
    s16 temp_r0;
    s16 temp_r1;
    s32 temp_r2;
    s32 temp_r3;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    temp_r3 = M2C_FIELD(arg1, s32 *, 4);
    temp_r2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r3 == 0) {
        if (temp_r2 != 0) {
            return -1;
        }
        if ((s32) M2C_FIELD(arg0, s16 *, 0) > (s32) M2C_FIELD(arg1, s16 *, 0)) {
            var_r0_3 = 1;
        } else {
            var_r0_3 = -1;
        }
        return var_r0_3;
    }
    if (temp_r2 == 0) {
        if (temp_r3 != 0) {
            return 1;
        }
        if ((s32) M2C_FIELD(arg0, s16 *, 0) > (s32) M2C_FIELD(arg1, s16 *, 0)) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = -1;
        }
        return var_r0_2;
    }
    if (temp_r2 > temp_r3) {
        return 1;
    }
    if (temp_r2 < temp_r3) {
        return -1;
    }
    temp_r1 = M2C_FIELD(arg1, s16 *, 0);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0);
    if ((s32) temp_r0 > (s32) temp_r1) {
        return 1;
    }
    if ((s32) temp_r0 < (s32) temp_r1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return 0 - var_r0;
}
