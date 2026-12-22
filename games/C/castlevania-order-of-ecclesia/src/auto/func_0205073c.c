#include "m2c.h"

extern M2C_UNK data_02101140;

s16 func_0205073c(void) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(&data_02101140, u16 *, 2) & 0xCF3;
    return (s16) ((temp_r3 & 1) + ((s32) (temp_r3 & 2) >> 1) + ((s32) (temp_r3 & 0x800) >> 0xB) +
                  ((s32) (temp_r3 & 0x400) >> 0xA) + ((s32) (temp_r3 & 0x10) >> 4) + ((s32) (temp_r3 & 0x20) >> 5) +
                  ((s32) (temp_r3 & 0x40) >> 6) + ((s32) (temp_r3 & 0x80) >> 7));
}
