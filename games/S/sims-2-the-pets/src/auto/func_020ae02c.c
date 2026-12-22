/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020ae02c(void *arg0, s32 arg1, s16 arg2, s16 arg3) {
    s16 temp_r2;

    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    M2C_FIELD(arg0, s16 *, 0x20) = arg2;
    M2C_FIELD(arg0, s16 *, 0x22) = arg3;
    M2C_FIELD(arg0, s16 *, 0x2E) = 0x14;
    temp_r2                      = M2C_FIELD(arg0, s16 *, 0x2E);
    if ((s32) M2C_FIELD(arg0, s16 *, 0x2C) > (s32) temp_r2) {
        M2C_FIELD(arg0, s16 *, 0x2C) = temp_r2;
    }
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
}
