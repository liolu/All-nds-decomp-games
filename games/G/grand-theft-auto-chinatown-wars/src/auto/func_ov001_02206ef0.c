/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_ov001_0221d84c;

void func_ov001_02206ef0(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_ov001_0221d84c, s32 *, 0x10) = arg0;
    M2C_FIELD(&data_ov001_0221d84c, s32 *, 0x14) = arg1;
}
