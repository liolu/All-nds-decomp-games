#include "m2c.h"

void func_020a1434(void *arg0, s32 arg1, s16 arg2) {
    s16 temp_ip;
    s16 temp_r2;

    if ((arg1 != 0) && (arg1 != 2)) {

    } else {
        M2C_FIELD(arg0, s16 *, 0x2A) = arg2;
        temp_ip                      = M2C_FIELD(arg0, s16 *, 0x2A);
        if ((s32) M2C_FIELD(arg0, s16 *, 0x28) > (s32) temp_ip) {
            M2C_FIELD(arg0, s16 *, 0x28) = temp_ip;
        }
    }
    if ((u32) (arg1 - 1) > 1U) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x3A) = arg2;
    temp_r2                      = M2C_FIELD(arg0, s16 *, 0x3A);
    if ((s32) M2C_FIELD(arg0, s16 *, 0x38) > (s32) temp_r2) {
        M2C_FIELD(arg0, s16 *, 0x38) = temp_r2;
    }
}
