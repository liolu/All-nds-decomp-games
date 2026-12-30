#include "m2c.h"

extern M2C_UNK data_ov111_020f1bcc;

void WorldMap_SeedRandom(void) {
    M2C_FIELD(&data_ov111_020f1bcc, s32 *, 0) = 0;
    M2C_FIELD(&data_ov111_020f1bcc, s32 *, 4) = 0x5D588B65;
    M2C_FIELD(&data_ov111_020f1bcc, s32 *, 8) = 0x269EC3;
}
