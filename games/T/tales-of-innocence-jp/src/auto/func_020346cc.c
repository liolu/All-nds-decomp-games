/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020346cc(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xC4) * 4)), s32 *, 4)    = arg1;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xC4) * 4)), s32 *, 0x64) = arg2;
    M2C_FIELD(arg0, s32 *, 0xC4)                                        = (s32) (M2C_FIELD(arg0, s32 *, 0xC4) + 1);
}
