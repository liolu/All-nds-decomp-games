/* compiler: dsi/1.1 */
#include "m2c.h"

void func_ov005_020c0f44(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 temp_r2;

    temp_r2                      = arg2 >> 5;
    M2C_FIELD(arg0, s32 *, 0x64) = arg1;
    M2C_FIELD(arg0, s32 *, 0x6C) = temp_r2;
    if (temp_r2 == 0) {
        M2C_FIELD(arg0, s32 *, 0x6C) = 1;
    }
    temp_r1                      = (s32) M2C_FIELD(arg0, s32 *, 0x6C) >> 3;
    M2C_FIELD(arg0, s32 *, 0x70) = temp_r1;
    if (temp_r1 == 0) {
        M2C_FIELD(arg0, s32 *, 0x70) = 1;
    }
    M2C_FIELD(arg0, s32 *, 0x74) = (s32) M2C_FIELD(arg0, s32 *, 0x70);
    M2C_FIELD(arg0, s32 *, 0x8C) = 1;
}
