#include "m2c.h"

extern s32 data_0227e328;

u8 func_020e5814(s32 arg0) {
    return M2C_FIELD((data_0227e328 + (arg0 << 8)), u8 *, 0xE7);
}
