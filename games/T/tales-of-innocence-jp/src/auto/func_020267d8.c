/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02102fe0;

void func_020267d8(s32 arg0, s16 arg1) {
    M2C_FIELD(&data_02102fe0, s32 *, 0x20) = arg0;
    M2C_FIELD(&data_02102fe0, s16 *, 0x24) = arg1;
}
