#include "m2c.h"

extern s32 data_021cf9ac;

s32 func_0209160c(void *arg0) {
    if (((u32) (M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x38) * 0x18) + data_021cf9ac), u8 *, 0x5f4c) << 0x1D) >> 0x1F) !=
        0) {
        return 1;
    }
    return 0;
}
