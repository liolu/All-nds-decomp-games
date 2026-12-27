#include "m2c.h"

extern s32 data_021c0e20;

s32 func_020a0520(void *arg0) {
    if (((u32) (M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x53) * 0xC) + data_021c0e20), u8 *, 0x5A54) << 0x1F) >> 0x1F) != 0) {
        return 1;
    }
    return 0;
}
