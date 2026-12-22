/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02077c64(void *arg0, s32 arg1, s16 arg2) {
    s16 temp_ip;
    s16 temp_r2;

    if ((arg1 == 0) || (arg1 == 2)) {
        M2C_FIELD(arg0, s16 *, 0x2E) = arg2;
        temp_ip                      = M2C_FIELD(arg0, s16 *, 0x2E);
        if ((s32) M2C_FIELD(arg0, s16 *, 0x2C) > (s32) temp_ip) {
            M2C_FIELD(arg0, s16 *, 0x2C) = temp_ip;
        }
    }
    if ((u32) (arg1 - 1) > 1U) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x3E) = arg2;
    temp_r2                      = M2C_FIELD(arg0, s16 *, 0x3E);
    if ((s32) M2C_FIELD(arg0, s16 *, 0x3C) > (s32) temp_r2) {
        M2C_FIELD(arg0, s16 *, 0x3C) = temp_r2;
    }
}
