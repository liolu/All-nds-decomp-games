/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov080_02226534(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x80) = arg1;
    M2C_FIELD(arg0, s32 *, 0x7C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x74) = arg3;
    if (arg3 == 0) {
        M2C_FIELD(arg0, s8 *, 0x78) = 0;
    }
    M2C_FIELD(arg0, s8 *, 0xAD) = 1;
}
