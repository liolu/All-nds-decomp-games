#include "m2c.h"

extern u16 data_02168f14;

s32 func_020c5cac(void) {
    if ((u8) ((u32) (data_02168f14 << 0x1D) >> 0x1D) == 1) {
        return 0;
    }
    return 2;
}
