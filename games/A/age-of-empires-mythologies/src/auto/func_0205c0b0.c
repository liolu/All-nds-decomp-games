/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0205c0b0(void *arg0, s32 *arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) *arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 8) = 1;
}
