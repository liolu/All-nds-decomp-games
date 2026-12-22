#include "m2c.h"

extern M2C_UNK data_021c0570;

s32 func_02057ddc(void) {
    s32 temp_r1;

    temp_r1                                = M2C_FIELD(&data_021c0570, s32 *, 0xC8) + 1;
    M2C_FIELD(&data_021c0570, s32 *, 0xC8) = temp_r1;
    if (temp_r1 == 0) {
        M2C_FIELD(&data_021c0570, s32 *, 0xC8) = 1;
    }
    return M2C_FIELD(&data_021c0570, s32 *, 0xC8);
}
