/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021ec680;

void func_020c1940(s32 arg0, s8 arg1) {
    M2C_FIELD(&data_021ec680, s8 *, 0x18) = arg1;
}
