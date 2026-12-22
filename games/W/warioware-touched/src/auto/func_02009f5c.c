/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02009f5c(s32 arg0, s32 arg1) {
    if (((u32) (M2C_FIELD(((arg1 * 6) + arg0), u16 *, 0x10) << 0x12) >> 0x1F) != 0) {
        return 1;
    }
    return 0;
}
