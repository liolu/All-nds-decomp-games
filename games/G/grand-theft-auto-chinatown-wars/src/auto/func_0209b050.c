/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0209b050(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x260) << 5)), s32 *, 0x30) = arg1;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x260) << 5)), s32 *, 0x34) = arg2;
    M2C_FIELD(arg0, u8 *, 0x260)                                         = (u8) (M2C_FIELD(arg0, u8 *, 0x260) + 1);
    return 1;
}
