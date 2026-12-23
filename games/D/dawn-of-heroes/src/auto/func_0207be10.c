/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0207be10(void *arg0, s8 arg1, void *arg2) {
    M2C_FIELD(arg0, s8 *, 0)      = arg1;
    M2C_FIELD(arg0, u8 *, 1)      = (u8) M2C_FIELD(arg2, u8 *, 0);
    M2C_FIELD(arg0, u8 *, 2)      = (u8) M2C_FIELD(arg2, u8 *, 1);
    M2C_FIELD(arg0, u8 *, 3)      = (u8) M2C_FIELD(arg2, u8 *, 2);
    M2C_FIELD(arg0, u8 *, 4)      = (u8) M2C_FIELD(arg2, u8 *, 3);
    M2C_FIELD(arg0, s32 *, 0x578) = 5;
}
