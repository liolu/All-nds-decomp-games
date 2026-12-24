#include "m2c.h"

extern M2C_UNK data_021062dc;

void func_02059580(s32 arg0) {
    M2C_FIELD(&data_021062dc, s32 *, 0x4C) = arg0;
    M2C_FIELD(&data_021062dc, s16 *, 0x5C) = 0;
}
