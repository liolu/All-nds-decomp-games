/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0207f028(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (M2C_FIELD(arg1, s32 *, 0) - (arg2 >> 1));
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg1, s32 *, 4) - (arg3 >> 1));
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg1, s32 *, 8) - (arg4 >> 1));
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x20) = arg4;
}
