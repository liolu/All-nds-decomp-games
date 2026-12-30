#include "m2c.h"

extern M2C_UNK data_ov114_020e60e0;

void SaveSelect_InitRandom(void) {
    M2C_FIELD(&data_ov114_020e60e0, s32 *, 0) = 0;
    M2C_FIELD(&data_ov114_020e60e0, s32 *, 4) = 0x5D588B65;
    M2C_FIELD(&data_ov114_020e60e0, s32 *, 8) = 0x269EC3;
}
