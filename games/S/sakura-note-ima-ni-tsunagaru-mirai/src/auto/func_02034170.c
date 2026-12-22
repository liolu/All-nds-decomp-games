#include "m2c.h"

extern M2C_UNK data_021b1c4c;

s32 func_02034170(s32 arg0) {
    s32 temp_r3;

    temp_r3                             = M2C_FIELD(&data_021b1c4c, s32 *, 8);
    M2C_FIELD(&data_021b1c4c, s32 *, 8) = arg0;
    *(u16 *) 0x04000304                 = (*(u16 *) 0x04000304 & ~0x8000) | (arg0 << 0xF);
    return temp_r3;
}
