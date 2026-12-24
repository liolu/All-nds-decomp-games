/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02029734(void **arg0, s32 *arg1, s32 arg2) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(*arg0, s32 *, 8) + (arg2 * 8);
    if (M2C_FIELD(temp_r2, u8 *, 6) != 0) {
        if (M2C_FIELD(temp_r2, u8 *, 7) != 0) {
            *arg1 = 2;
            return;
        }
        *arg1 = 1;
        return;
    }
    if (M2C_FIELD(temp_r2, u8 *, 7) != 0) {
        *arg1 = 0;
        return;
    }
    *arg1 = 2;
}
