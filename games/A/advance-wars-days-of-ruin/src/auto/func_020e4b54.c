#include "m2c.h"

extern u16 data_02168f14;
extern void **data_027e0058;

s32 func_020e4b54(void) {
    if (!(((u32) (data_02168f14 << 0x1D) >> 0x1D) & 0xFF) && (M2C_FIELD(*data_027e0058, u16 *, 0x5142) == 0xBA)) {
        return 1;
    }
    return 0;
}
