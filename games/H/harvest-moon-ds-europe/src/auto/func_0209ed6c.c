#include "m2c.h"

extern s32 data_021c0e20;

s32 func_0209ed6c(void *arg0) {
    if (((u32) (M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x37) * 0x18) + data_021c0e20), u8 *, 0x5EBD) << 0x1A) >> 0x1A) ==
        0x3F) {
        return 1;
    }
    return 0;
}
