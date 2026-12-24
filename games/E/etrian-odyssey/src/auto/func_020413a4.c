#include "m2c.h"

u32 func_020413a4(void *arg0, s32 arg1, s32 arg2) {
    return (u32) (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x28E8) + (((arg2 * 0x23) + arg1) * 0x10)), u8 *, 5) << 0x18) >> 0x1F;
}
