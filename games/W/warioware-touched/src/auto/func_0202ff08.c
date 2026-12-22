/* compiler: 1.2/base */
#include "m2c.h"

void func_0202ff08(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x19C) = (s32) ((arg1 << 8) + 0xF0);
    M2C_FIELD(arg0, s32 *, 0x1A0) = (s32) ((arg2 << 8) + 0xF0);
    M2C_FIELD(arg0, s32 *, 0x1A4) = (s32) ((arg3 << 8) + 0xF0);
}
