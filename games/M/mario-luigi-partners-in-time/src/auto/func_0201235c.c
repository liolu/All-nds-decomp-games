/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0201235c(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x782) != 0) {
        return (arg1 << 0xE) + 0x06200000;
    }
    return (arg1 << 0xE) + 0x06000000;
}
