/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02180ce8;

void func_020165a8(s32 *arg0, s32 arg1) {
    *arg0                               = M2C_FIELD(&data_02180ce8, s32 *, 4);
    M2C_FIELD(&data_02180ce8, s32 *, 4) = arg1;
}
