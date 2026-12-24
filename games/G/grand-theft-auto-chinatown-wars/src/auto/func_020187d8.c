/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021714a0;
extern M2C_UNK data_02171520;

void func_020187d8(s32 arg0) {
    if ((u32) (M2C_FIELD(&data_021714a0, s32 *, 0x34) - 9) > 1U) {
        M2C_FIELD(&data_02171520, s32 *, 4) = arg0;
    }
}
