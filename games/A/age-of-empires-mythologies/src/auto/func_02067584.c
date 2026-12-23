/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02067584(s32 *arg0, s32 arg1, u32 arg2) {
    if (arg2 < 5U) {
        *arg0 = M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 4);
        return;
    }
    *arg0 = 5;
}
