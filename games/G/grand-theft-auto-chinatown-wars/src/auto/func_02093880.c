/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021e27b0;

void func_02093880(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x7C) = arg1;
    if ((arg1 == 0x15) || ((u32) (arg1 - 0x19) <= 1U)) {
        M2C_FIELD(&data_021e27b0, s32 *, 8) = (s32) (M2C_FIELD(&data_021e27b0, s32 *, 8) + 1);
    }
}
