/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0200a230(s32 arg0, s32 arg1) {
    if (((u32) (M2C_FIELD(((arg1 * 6) + arg0), u16 *, 0xC) << 0x1E) >> 0x1F) != 0) {
        return 1;
    }
    return 0;
}
