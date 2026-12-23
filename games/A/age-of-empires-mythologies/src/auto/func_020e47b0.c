/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0215fe48;

void func_020e47b0(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_0215fe48, s32 *, 4) = arg0;
    M2C_FIELD(&data_0215fe48, s32 *, 0) = arg1;
}
