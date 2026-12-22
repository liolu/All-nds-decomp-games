/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_0203bef4(s32 arg0, s32 arg1) {
    if (((u32) (M2C_FIELD((arg0 + (arg1 * 4)), u16 *, 0x30) << 0x16) >> 0x1F) == 1) {
        return 1;
    }
    return 0;
}
