/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_0202b560(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0)    = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4)    = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s16 *, 8)    = (s16) M2C_FIELD(arg2, s16 *, 0);
    M2C_FIELD(arg0, s16 *, 0xA)  = (s16) M2C_FIELD(arg2, s16 *, 2);
    M2C_FIELD(arg0, s32 *, 0xC)  = arg3;
    M2C_FIELD(arg0, s32 *, 0x10) = arg4;
}
