/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021eeebc;

u16 func_020c4df8(s32 arg0) {
    return M2C_FIELD((data_021eeebc + (arg0 * 2)), u16 *, 0x77A8);
}
