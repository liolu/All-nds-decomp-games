#include "m2c.h"

void func_020176e0(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4, u32 *arg5) {
    s32 temp_r7_2;
    u32 temp_r7;
    u32 var_ip;
    void *var_r0;

    var_r0 = arg0;
    var_ip = 0;
    *arg4  = 0;
    *arg3  = 0;
    *arg2  = 0;
    *arg1  = 0;
    if (var_r0 != NULL) {
        do {
            *arg1 += M2C_FIELD(var_r0, s32 *, 8);
            if (M2C_FIELD(var_r0, s32 *, 0) == 0x6E6D0008) {
                *arg2 += M2C_FIELD(var_r0, s32 *, 8) - 0x40;
                *arg3 += 0x40;
                temp_r7 = M2C_FIELD(var_r0, s32 *, 8) - 0x40;
                if (var_ip < temp_r7) {
                    var_ip = temp_r7;
                }
            }
            temp_r7_2 = M2C_FIELD(var_r0, s32 *, 0);
            if ((temp_r7_2 != 0x6E6D0080) && (temp_r7_2 != 0x6E6D0040)) {

            } else {
                *arg3 += M2C_FIELD(var_r0, s32 *, 8);
            }
            var_r0 = M2C_FIELD(var_r0, void **, 0x10);
            *arg4 += 1;
        } while (var_r0 != NULL);
    }
    *arg5 = var_ip;
    *arg3 += 0x40;
}
