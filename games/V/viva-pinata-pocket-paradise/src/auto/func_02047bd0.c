/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c3b6c;

void func_02047bd0(s32 arg0) {
    M2C_FIELD(&data_020c3b6c, s32 *, 4) = arg0;
    M2C_FIELD(&data_020c3b6c, s8 *, 0)  = 0;
}
