/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02080aac(void *arg0, s32 *arg1, s32 *arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0)    = (s32) *arg1;
    M2C_FIELD(arg0, s32 *, 4)    = (s32) *arg2;
    M2C_FIELD(arg0, s32 *, 8)    = arg3;
    M2C_FIELD(arg0, s8 *, 0xC)   = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
