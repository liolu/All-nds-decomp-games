#include "m2c.h"

extern s32 data_021cf9ac;

u32 func_02091584(void *arg0) {
    return (u32) (M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x38) * 0x18) + data_021cf9ac), s32 *, 0x5f3c) * 2) >> 0x16;
}
