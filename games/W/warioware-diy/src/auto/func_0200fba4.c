/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_020c94f4;

void func_0200fba4(s32 arg0, void *arg1) {
    M2C_FIELD(&data_020c94f4, s32 *, 0xC4) = (s32) (0 - (M2C_FIELD(arg1, s16 *, 0x14) + M2C_FIELD(arg1, s16 *, 0x38)));
    M2C_FIELD(&data_020c94f4, s32 *, 0xC8) = (s32) (0 - (M2C_FIELD(arg1, s16 *, 0x16) + M2C_FIELD(arg1, s16 *, 0x3A)));
}
