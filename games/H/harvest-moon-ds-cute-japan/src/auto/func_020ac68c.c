/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021eeebc;

s16 func_020ac68c(s32 arg0) {
    return M2C_FIELD((data_021eeebc + (arg0 * 2)), s16 *, 0x193C);
}
