#include "m2c.h"

extern M2C_UNK data_ov005_0218ff00;
extern M2C_UNK data_ov005_0218ff40;

s32 func_ov005_02174d18(void) {
    return ((M2C_FIELD(&data_ov005_0218ff00, u8 *, 0x8C) ^ 1) * 0x24) + (s32) &data_ov005_0218ff40;
}
