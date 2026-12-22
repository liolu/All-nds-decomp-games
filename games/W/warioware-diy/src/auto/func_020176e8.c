/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_020c0904;

void func_020176e8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c0904;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 1;
    M2C_FIELD(arg0, u8 *, 0x2C)    = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) & ~1);
}
