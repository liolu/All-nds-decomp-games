#include "m2c.h"

extern s32 data_021cba20;

s32 func_020aa82c(void *arg0) {
    if (((u32) (M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x37) * 0x18) + data_021cba20), u8 *, 0x5EB2) << 0x1E) >> 0x1F) !=
        0) {
        return 1;
    }
    return 0;
}
