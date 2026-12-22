/* compiler: 1.2/base */
#include "m2c.h"

void func_0202ff6c(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x19C) = (s32) ((arg1 << 8) + 0xF0);
    M2C_FIELD(arg0, s32 *, 0x1A0) = (s32) ((arg2 << 8) + 0xF0);
}
