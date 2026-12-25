/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov005_020c0d6c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r1;
    s32 temp_r1_2;

    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    M2C_FIELD(arg0, s32 *, 0x34) = arg3;
    M2C_FIELD(arg0, s32 *, 0x58) = arg4 >> 5;
    if (M2C_FIELD(arg0, s32 *, 0x58) == 0) {
        M2C_FIELD(arg0, s32 *, 0x58) = 1;
    }
    temp_r1_2                    = (s32) M2C_FIELD(arg0, s32 *, 0x58) >> 3;
    M2C_FIELD(arg0, s32 *, 0x5C) = temp_r1_2;
    if (temp_r1_2 == 0) {
        M2C_FIELD(arg0, s32 *, 0x5C) = 1;
    }
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) M2C_FIELD(arg0, s32 *, 0x5C);
    M2C_FIELD(arg0, s32 *, 0x88) = 1;
}
