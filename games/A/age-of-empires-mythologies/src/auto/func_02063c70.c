/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02063c70(s32 arg0, s32 *arg1, s32 *arg2) {
    M2C_FIELD((arg0 + (*arg1 * 4)), s32 *, 0x54) = (s32) *arg2;
}
