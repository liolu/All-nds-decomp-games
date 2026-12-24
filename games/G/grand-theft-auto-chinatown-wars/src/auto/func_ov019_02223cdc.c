/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov019_02223cdc(void *arg0, s32 arg1, s8 arg2) {
    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
    M2C_FIELD(arg0, s8 *, 0x51)  = arg2;
}
