#include "m2c.h"

extern s32 data_021cf9ac;

u32 func_02092764(void *arg0) {
    return (u32) (M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x38) * 0x18) + data_021cf9ac), u8 *, 0x5f42) << 0x18) >> 0x1A;
}
