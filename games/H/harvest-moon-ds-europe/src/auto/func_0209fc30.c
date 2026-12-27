#include "m2c.h"

extern s32 data_021c0e20;

u32 func_0209fc30(void *arg0) {
    return (u32) (M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x37) * 0x18) + data_021c0e20), u8 *, 0x5EBC) << 0x18) >> 0x1B;
}
