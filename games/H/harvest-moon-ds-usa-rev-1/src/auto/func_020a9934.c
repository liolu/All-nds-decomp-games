#include "m2c.h"

extern s32 data_021cba20;

u32 func_020a9934(void *arg0) {
    return (u32) (M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x37) * 0x18) + data_021cba20), s32 *, 0x5EAC) << 0x15) >> 0x1D;
}
