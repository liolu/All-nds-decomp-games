/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02040d28();                            /* extern */

void func_0204125c(void *arg0, s32 *arg1) {
    s32 temp_r2;

    temp_r2 = *arg1;
    if (temp_r2 == 0) {
        func_02040d28();
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x158) = temp_r2;
}
