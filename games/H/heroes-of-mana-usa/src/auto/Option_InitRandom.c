#include "m2c.h"

extern M2C_UNK data_ov115_020e9a14;

void Option_InitRandom(void) {
    M2C_FIELD(&data_ov115_020e9a14, s32 *, 0) = 0;
    M2C_FIELD(&data_ov115_020e9a14, s32 *, 4) = 0x5D588B65;
    M2C_FIELD(&data_ov115_020e9a14, s32 *, 8) = 0x269EC3;
}
