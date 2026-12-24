#include "m2c.h"

extern M2C_UNK data_020f0a84;

s32 func_020586bc(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r3;
    s32 var_ip;

    var_ip = 0;
    if (M2C_FIELD(&data_020f0a84, s32 *, 0x48) == 1) {
        temp_r3 = M2C_FIELD(&data_020f0a84, s32 *, 0x104) * 5;
        if ((temp_r3 <= arg0) && (arg0 < (s32) (temp_r3 + 0xA))) {
            temp_r0 = M2C_FIELD(&data_020f0a84, s32 *, 0x108) * 5;
            if ((temp_r0 <= arg1) && (arg1 < (s32) (temp_r0 + 0xA))) {
                var_ip = 1;
            }
        }
    }
    return var_ip;
}
