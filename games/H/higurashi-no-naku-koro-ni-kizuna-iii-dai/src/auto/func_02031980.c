#include "m2c.h"

extern M2C_UNK data_021089b0;

u32 func_02031980(void) {
    return (u32) (M2C_FIELD(&data_021089b0, s32 *, 0x14) << 0x1D) >> 0x1F;
}
