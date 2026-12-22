/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02011184(void *arg0, s32 arg1) {
    return ((((s32) M2C_FIELD(arg0, u8 *, 0x783) >> arg1) & 1) + 1) << 5;
}
