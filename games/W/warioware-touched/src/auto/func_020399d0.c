/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020399d0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x578) == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x57C) == 0xC7) {
        return 1;
    }
    return 0;
}
