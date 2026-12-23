/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c4310;

void func_02062320(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_020c4310, s32 *, 4) = arg0;
    M2C_FIELD(&data_020c4310, s32 *, 0) = arg1;
}
