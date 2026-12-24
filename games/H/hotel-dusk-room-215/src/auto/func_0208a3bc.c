#include "m2c.h"

void func_0208a3bc(s32 arg0, s32 arg1, s32 arg2, s8 arg3, u8 arg4) {
    void *temp_r0;

    temp_r0                          = arg0 + (arg1 * 0x300) + (arg2 * 0x10);
    M2C_FIELD(temp_r0, s8 *, 0x20F6) = arg3;
    M2C_FIELD(temp_r0, u8 *, 0x20F7) = arg4;
}
