/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02011554(void *arg0, s32 *arg1, s32 *arg2) {
    M2C_FIELD(arg0, s32 *, 0x2B1C) = (s32) *arg2;
    M2C_FIELD(arg0, s32 *, 0x2B00) = (s32) *arg1;
}
