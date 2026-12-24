/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020ba55c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x4C) < 6) {
        M2C_FIELD(arg0, s32 *, 0)                                           = arg1;
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x4C) * 4)), s32 *, 4)    = arg2;
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x4C) * 4)), s32 *, 0x1C) = arg3;
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x4C) * 4)), s32 *, 0x34) = arg4;
        M2C_FIELD(arg0, s32 *, 0x4C)                                        = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) + 1);
        M2C_FIELD(arg0, s32 *, 0x50)                                        = 0;
    }
}
