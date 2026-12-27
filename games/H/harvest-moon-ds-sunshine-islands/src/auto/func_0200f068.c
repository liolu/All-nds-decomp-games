#include "m2c.h"

s32 func_0200eb00();  /* extern */
extern M2C_UNK data_020cbcdc;
extern M2C_UNK data_020cbce0;

s32 func_0200f068(s32 arg0) {
    if (func_0200eb00(&data_020cbcdc, &data_020cbce0, (u32) (arg0 << 0x10) >> 0xD, ((u32) (arg0 & ~0xFFFF) >> 0x10) * 8) ==
        0) {
        return 1;
    }
    return 0;
}
