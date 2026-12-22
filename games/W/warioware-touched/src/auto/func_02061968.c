/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02061968(s32 arg0, s32 arg1) {
    if (M2C_FIELD(((arg1 * 0x8C) + arg0), s32 *, 0x18) == 0) {
        return 1;
    }
    return 0;
}
