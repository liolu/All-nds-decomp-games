/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02045e88();                                /* extern */

void func_020456c0(void *arg0) {
    if (func_02045e88() != 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = 1;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = 5;
}
