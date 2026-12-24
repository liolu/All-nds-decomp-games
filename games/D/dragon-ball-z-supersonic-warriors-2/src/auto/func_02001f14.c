#include "m2c.h"

extern M2C_UNK data_020d515c;

void func_02001f14(s32 arg0) {
    M2C_FIELD(&data_020d515c, u8 *, 0x284) = (u8) (M2C_FIELD(&data_020d515c, u8 *, 0x284) | (1 << arg0));
}
