#include "m2c.h"

extern M2C_UNK data_ov005_0215bb88;

s32 func_ov005_02159668(s8 arg0) {
    if (M2C_FIELD(&data_ov005_0215bb88, u8 *, 2) != 4) {
        return 0;
    }
    M2C_FIELD(&data_ov005_0215bb88, s8 *, 3) = arg0;
    M2C_FIELD(&data_ov005_0215bb88, u8 *, 2) = 0U;
    return 1;
}
