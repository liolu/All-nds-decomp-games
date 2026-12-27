/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021eeebc;

u16 func_020a4ee8(void *arg0) {
    return M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x38) * 0x18) + data_021eeebc), u16 *, 0x5E7A);
}
