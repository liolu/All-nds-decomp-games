/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02009dcc(s32 arg0, s32 arg1) {
    if (((u32) (M2C_FIELD((arg0 + (arg1 * 2)), u16 *, 0x60) << 0x1F) >> 0x1F) != 0) {
        return 1;
    }
    return 0;
}
