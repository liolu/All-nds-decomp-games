/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0205e494(s32 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 0x98);
    if ((temp_r2 < 0) || (temp_r2 == 0xFF)) {
        *arg0 = 0;
        return;
    }
    *arg0 = M2C_FIELD((arg1 + (temp_r2 * 4)), s32 *, 0x10);
}
