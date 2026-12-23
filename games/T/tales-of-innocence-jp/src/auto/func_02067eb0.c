/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0204c41c();                        /* extern */

void func_02067eb0(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        M2C_FIELD(arg0, s32 *, 8) = arg1;
        M2C_FIELD(arg0, s32 *, 4) = func_0204c41c(arg1, arg2);
    }
}
