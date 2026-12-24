/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_0209a4e0(s32 arg0, u32 arg1, s32 arg2, s32 arg3, void *arg4) {
    M2C_FIELD(arg4, s32 *, 0)    = arg0;
    M2C_FIELD(arg4, u32 *, 4)    = (u32) (arg1 >> 1);
    M2C_FIELD(arg4, s32 *, 8)    = arg2;
    M2C_FIELD(arg4, s32 *, 0xC)  = arg3;
    M2C_FIELD(arg4, s8 *, 0x10)  = 1;
    M2C_FIELD(arg4, s32 *, 0x14) = 0;
    M2C_FIELD(arg4, s32 *, 0x18) = 0;
}
