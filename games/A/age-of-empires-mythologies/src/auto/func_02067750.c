/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02067750(s32 *arg0, void *arg1, s32 arg2) {
    *arg0 = M2C_FIELD(arg1, s32 *, 0x24) + (M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 0x28) << 5);
}
