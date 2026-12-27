#include "m2c.h"

extern s32 data_021cf9ac;

s32 func_020931ec(void *arg0) {
    if (((u32) (M2C_FIELD((data_021cf9ac + ((M2C_FIELD(arg0, s32 *, 4) - 0xa8) * 4)), s32 *, 0x5ed4) << 0x1D) >> 0x1F) != 0) {
        return 1;
    }
    return 0;
}
