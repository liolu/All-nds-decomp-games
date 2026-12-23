/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ba314;

void func_0200588c(s32 arg0) {
    M2C_FIELD(&data_020ba314, s32 *, 0x10) = (s32) (M2C_FIELD(&data_020ba314, s32 *, 0x10) | (1 << arg0));
}
