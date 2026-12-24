/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0202f3b8(s32, s16, s16);                   /* extern */

void func_020367c0(void *arg0, s32 arg1, s16 arg2, s16 arg3, s32 arg4, s32 arg5) {
    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    M2C_FIELD(arg0, s16 *, 4)    = arg2;
    M2C_FIELD(arg0, s16 *, 6)    = arg3;
    M2C_FIELD(arg0, s16 *, 8)    = (s16) arg4;
    M2C_FIELD(arg0, s16 *, 0xA)  = (s16) arg5;
    M2C_FIELD(arg0, s16 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = func_0202f3b8(M2C_FIELD(arg0, s32 *, 0), arg2, arg3);
}
