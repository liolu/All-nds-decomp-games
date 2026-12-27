/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021eeebc;

u16 func_020b79cc(s32 *arg0) {
    return M2C_FIELD((((*arg0 - 1) * 0x24) + data_021eeebc), u16 *, 0x52A8);
}
