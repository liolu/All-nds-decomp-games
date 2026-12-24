#include "m2c.h"

s32 func_020c334c();
s32 func_020710fc(void *arg0, s32 arg1, s32 arg2) {
    void *var_r6;
    void *temp_r4;
    s8 temp_r0;
    s32 var_r7;
    s32 temp_r3;
    s32 temp_ip;

    temp_ip = M2C_FIELD(arg0, s32 *, 0x4D0);
    temp_r3 = *(s32 *) (temp_ip + (arg2 * 0x10));
    temp_r4 = temp_ip + (arg2 * 0x10);
    if (temp_r3 == -1) {
        return 0;
    }
    var_r6 = temp_ip + temp_r3;
    var_r7 = 0;
    if ((s32) M2C_FIELD(temp_r4, s32 *, 4) > 0) {
        do {
            temp_r0 = M2C_FIELD(var_r6, s8 *, 0);
            if (temp_r0 != 4) {
                func_020c334c(temp_r0);
            }
            if (M2C_FIELD(var_r6, u8 *, 2) == arg1) {
                return 1;
            }
            var_r7 += 1;
            var_r6 += 0x10;
        } while (var_r7 < (s32) M2C_FIELD(temp_r4, s32 *, 4));
    }
    return 0;
}
