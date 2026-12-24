/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0204e7f8(void *arg0, void *arg1, s32 *arg2) {
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) *arg2;
}
