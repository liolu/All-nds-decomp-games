#include "m2c.h"

extern s32 data_021cba20;

u32 func_020aac08(void *arg0) {
    return (u32) (M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x37) * 0x18) + data_021cba20), u8 *, 0x5EB2) << 0x18) >> 0x1A;
}
