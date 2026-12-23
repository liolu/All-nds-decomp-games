/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c4350;

void func_02055cc4(s32 arg0) {
    M2C_FIELD(&data_020c4350, s32 *, 0x5C) = (s32) (M2C_FIELD(&data_020c4350, s32 *, 0x5C) + arg0);
}
