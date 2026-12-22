/* compiler: 2.0/base */
#include "m2c.h"

void func_0201c770(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C8) = arg1;
    M2C_FIELD(arg0, s32 *, 8)     = (s32) (M2C_FIELD(arg0, s32 *, 8) | 1);
}
