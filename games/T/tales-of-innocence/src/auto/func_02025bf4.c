/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02102f60;

void func_02025bf4(s32 arg0) {
    if ((u32) (M2C_FIELD(&data_02102f60, s32 *, 0x1C) - 9) > 1U) {
        M2C_FIELD(&data_02102f60, s32 *, 0x28) = arg0;
    }
}
