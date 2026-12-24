/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021fbec0;

void func_0213cc04(s32 arg0, s32 arg1) {
    M2C_FIELD((M2C_FIELD(&data_021fbec0, s32 *, 4) + (arg0 * 4)), s32 *, 0x18) = arg1;
}
