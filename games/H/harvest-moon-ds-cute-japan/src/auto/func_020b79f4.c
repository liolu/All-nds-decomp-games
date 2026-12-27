/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021eeebc;

u8 func_020b79f4(s32 *arg0) {
    return M2C_FIELD((((*arg0 - 1) * 0x24) + data_021eeebc), u8 *, 0x52A4);
}
