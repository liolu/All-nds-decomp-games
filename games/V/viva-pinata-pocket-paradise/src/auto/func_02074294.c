/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c6680;

void func_02074294(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_020c6680, s32 *, 0x78) = arg1;
}
