#include "m2c.h"

extern M2C_UNK data_022a3004;

s32 func_0201f564(s32 arg0) {
    s32 temp_r2;

    temp_r2 = (arg0 * 0xE4) + (s32) &data_022a3004;
    return (M2C_FIELD(temp_r2, u8 *, 6) * M2C_FIELD(temp_r2, u8 *, 7)) << 5;
}
