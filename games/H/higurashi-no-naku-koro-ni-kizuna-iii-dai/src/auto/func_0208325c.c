#include "m2c.h"

extern M2C_UNK data_02108c50;

u8 func_0208325c(void) {
    return (u8) ((u32) (M2C_FIELD(&data_02108c50, s32 *, 0x30C) << 0x18) >> 0x1E);
}
