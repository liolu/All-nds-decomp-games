#include "m2c.h"

extern s32 data_021cba20;

s32 func_020a46ac(s32 arg0) {
    return M2C_FIELD((data_021cba20 + (arg0 * 4)), s32 *, 0x6348);
}
