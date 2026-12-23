/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207db8c();         /* extern */

void func_0207dccc(s16 *arg0, M2C_UNK arg1, s16 arg2, s32 arg3) {
    if (arg2 != *arg0) {
        *arg0 = arg2;
        func_0207db8c(arg0, arg1, arg3);
    }
}
