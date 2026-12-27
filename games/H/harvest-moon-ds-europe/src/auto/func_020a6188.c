#include "m2c.h"

extern s32 data_021c0e20;

s16 func_020a6188(s32 arg0) {
    return M2C_FIELD((data_021c0e20 + (arg0 * 2)), s16 *, 0x18D4);
}
