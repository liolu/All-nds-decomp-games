/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_01ffeffc(); /* extern */
M2C_UNK func_020ccc88(M2C_UNK, M2C_UNK (*)(s32), s32); /* extern */
M2C_UNK func_020cf0dc();                     /* extern */
M2C_UNK func_020cf244(); /* extern */

void func_020cef80(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, u32 arg3, M2C_UNK (*arg4)(s32), s32 arg5) {
    func_020cf244(arg0, arg1, arg3, 0);
    if (arg3 == 0) {
        if (arg4 == NULL) {
            return;
        }
        arg4(arg5);
        return;
    }
    func_020cf0dc(arg0);
    if (arg4 != NULL) {
        func_020ccc88(arg0, arg4, arg5);
        func_01ffeffc(arg0, arg1, arg2, (arg3 >> 2) | 0xC4000000);
        return;
    }
    func_01ffeffc(arg0, arg1, arg2, (arg3 >> 2) | 0x84000000);
}
