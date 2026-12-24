/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b675c(void *arg0, s16 arg1, s16 arg2, s8 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    M2C_FIELD(arg0, s16 *, 0)  = arg1;
    M2C_FIELD(arg0, s16 *, 2)  = arg2;
    M2C_FIELD(arg0, s8 *, 9)   = arg3;
    M2C_FIELD(arg0, s8 *, 8)   = (s8) arg4;
    M2C_FIELD(arg0, s16 *, 6)  = (s16) arg5;
    M2C_FIELD(arg0, s8 *, 0xB) = (s8) arg6;
    M2C_FIELD(arg0, s16 *, 4)  = (s16) arg7;
    M2C_FIELD(arg0, s8 *, 0xA) = (s8) arg8;
}
