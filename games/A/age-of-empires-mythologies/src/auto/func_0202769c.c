/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02067598();                   /* extern */
s32 func_020bc270();                          /* extern */

s32 func_0202769c(s32 arg0, s32 arg1, void *arg2) {
    if ((func_020bc270(arg2) != 0) && (func_02067598(arg1, M2C_FIELD(arg2, s32 *, 0x34), arg0) == 0)) {
        return 1;
    }
    return 0;
}
