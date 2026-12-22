/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02015c2c(void *arg0, s32 arg1) {
    return 0 - M2C_FIELD(((arg1 * 0xC) + M2C_FIELD(arg0, s32 *, 0x28)), u8 *, 8);
}
