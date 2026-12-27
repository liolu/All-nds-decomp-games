/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021eeebc;

s32 func_020b78bc(s32 *arg0) {
    if (((u32) (M2C_FIELD((((*arg0 - 1) * 0x24) + data_021eeebc), u16 *, 0x52A6) << 0x1F) >> 0x1F) != 0) {
        return 1;
    }
    return 0;
}
