/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020cd90c;

void func_0207ece0(s32 arg0, u32 arg1) {
    M2C_FIELD(&data_020cd90c, s32 *, 0)   = arg0;
    M2C_FIELD(&data_020cd90c, s32 *, 0xC) = (s32) (arg0 + (arg1 >> 1));
}
