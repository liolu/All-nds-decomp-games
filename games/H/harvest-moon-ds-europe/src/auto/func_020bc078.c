#include "m2c.h"

extern s32 data_021c0e20;

s32 func_020bc078(s32 arg0) {
    return M2C_FIELD((data_021c0e20 + (arg0 * 4)), s32 *, 0x77dc);
}
