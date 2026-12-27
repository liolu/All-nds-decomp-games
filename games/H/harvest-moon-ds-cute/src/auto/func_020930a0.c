#include "m2c.h"

extern s32 data_021cf9ac;

u32 func_020930a0(void *arg0) {
    return (u32) (M2C_FIELD((data_021cf9ac + ((M2C_FIELD(arg0, s32 *, 4) - 0xa8) * 4)), s32 *, 0x5ed4) << 0x10) >> 0x18;
}
