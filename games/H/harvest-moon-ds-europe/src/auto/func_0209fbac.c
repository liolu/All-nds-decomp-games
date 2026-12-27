#include "m2c.h"

extern s32 data_021c0e20;

u32 func_0209fbac(void *arg0) {
    return (u32) (M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x37) * 0x18) + data_021c0e20), u16 *, 0x5EB0) << 0x17) >> 0x1D;
}
