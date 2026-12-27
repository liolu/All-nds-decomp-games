/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021eeebc;

u32 func_020b78f4(s32 *arg0) {
    return (u32) (M2C_FIELD((((*arg0 - 1) * 0x24) + data_021eeebc), u8 *, 0x52A5) << 0x18) >> 0x1B;
}
