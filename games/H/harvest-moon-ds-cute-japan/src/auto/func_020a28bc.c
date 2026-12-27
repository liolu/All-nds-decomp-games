/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021eeebc;

s32 func_020a28bc(s32 arg0) {
    return M2C_FIELD((data_021eeebc + (arg0 * 4)), s32 *, 0x6308);
}
