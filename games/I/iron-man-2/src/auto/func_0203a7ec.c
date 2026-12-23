/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0203a56c();                             /* extern */
s32 func_0203a760();                           /* extern */
s32 func_0203a9d8();                        /* extern */

void func_0203a7ec(s32 *arg0, s32 *arg1, s32 arg2) {
    if ((arg2 < 0) || (arg2 >= func_0203a760(arg1))) {
        *arg0 = 0;
        return;
    }
    *arg0 = func_0203a9d8(func_0203a56c(*arg1), arg2);
}
