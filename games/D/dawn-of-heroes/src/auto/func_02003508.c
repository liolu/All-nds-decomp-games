/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

void func_02003508(void *arg0, s32 arg1) {
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xC04) * 0xC)), s32 *, 4)  = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xC04) * 0xC)), s32 *, 8)  = arg1;
    M2C_FIELD((arg0 + (0xC * M2C_FIELD(arg0, s32 *, 0xC04))), s8 *, 0xC) = 1;
    M2C_FIELD(arg0, s32 *, 0xC08)                                        = 1;
}
