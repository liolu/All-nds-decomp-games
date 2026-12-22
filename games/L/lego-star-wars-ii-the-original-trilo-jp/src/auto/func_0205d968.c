/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020cdf60();            /* extern */
M2C_UNK func_020ced60(); /* extern */
M2C_UNK func_020cee50(); /* extern */

void func_0205d968(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    func_020cdf60(arg1, arg3);
    if (arg4 == 0x20) {
        func_020ced60(arg0, arg1, arg2, arg3);
        return;
    }
    func_020cee50(arg0, arg1, arg2, arg3);
}
