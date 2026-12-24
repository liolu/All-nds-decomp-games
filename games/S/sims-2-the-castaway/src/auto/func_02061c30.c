#include "m2c.h"

s32 func_020957fc(s32);                             /* extern */

void func_02061c30(void *arg0, s32 arg1, s32 arg2) {
    s16 temp_r0_2;
    s16 temp_r0_3;
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r4;

    var_r4 = arg2;
    if (arg1 < 0) {
        return;
    }
    if (arg1 >= (s32) M2C_FIELD(arg0, s16 *, 8)) {
        return;
    }
    temp_r0 = func_020957fc(M2C_FIELD(arg0, s32 *, 4));
    if (temp_r0 != 0) {
        temp_r1   = (arg1 * 0xC) + temp_r0;
        temp_r0_2 = M2C_FIELD(temp_r1, s16 *, 0xA);
        if (var_r4 > (s32) temp_r0_2) {
            var_r4 = (s32) temp_r0_2;
        } else {
            temp_r0_3 = M2C_FIELD(temp_r1, s16 *, 8);
            if (var_r4 < (s32) temp_r0_3) {
                var_r4 = (s32) temp_r0_3;
            }
        }
    }
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + (arg1 * 2)), s16 *, 0x30) = (s16) var_r4;
}
