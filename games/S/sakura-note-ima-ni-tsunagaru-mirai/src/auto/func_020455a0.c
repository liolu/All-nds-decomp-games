#include "m2c.h"

s32 func_020455a0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_ip;

    temp_ip                          = (arg1 * 0x1C) + arg0;
    M2C_FIELD(temp_ip, s32 *, 0x124) = arg2;
    M2C_FIELD(temp_ip, s32 *, 0x128) = arg4;
    M2C_FIELD(temp_ip, s32 *, 0x12C) = arg3;
    M2C_FIELD(temp_ip, s32 *, 0x130) = arg5;
    return 1;
}
