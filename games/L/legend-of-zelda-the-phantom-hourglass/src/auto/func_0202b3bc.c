#include "m2c.h"

s32 func_0202b3bc(s16 *arg0, s16 arg1, s32 arg2) {
    s16 temp_ip;
    s16 temp_r2;
    s16 temp_r3;

    if (arg2 == 0x1000) {
        *arg0 = arg1;
        goto block_5;
    }
    temp_ip = *arg0;
    temp_r3 = temp_ip - arg1;
    temp_r2 = arg1 + (s16) (temp_r3 - ((s32) ((temp_r3 * arg2) + 0x800) >> 0xC));
    if (temp_ip == temp_r2) {
        return 1;
    }
    *arg0 = temp_r2;
block_5:
    if (*arg0 == arg1) {
        return 1;
    }
    return 0;
}
