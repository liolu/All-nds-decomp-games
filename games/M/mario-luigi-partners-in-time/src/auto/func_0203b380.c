/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_01ff85cc(); /* extern */
M2C_UNK func_02038d44(M2C_UNK, M2C_UNK (*)(s32), s32); /* extern */
M2C_UNK func_0203b168(); /* extern */
M2C_UNK func_0203b310();                     /* extern */

void func_0203b380(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, u32 arg3, M2C_UNK (*arg4)(s32), s32 arg5) {
    func_0203b168(arg0, arg1, arg3, 0);
    if (arg3 == 0) {
        if (arg4 == NULL) {
            return;
        }
        arg4(arg5);
        return;
    }
    func_0203b310(arg0);
    if (arg4 != NULL) {
        func_02038d44(arg0, arg4, arg5);
        func_01ff85cc(arg0, arg1, arg2, (arg3 >> 2) | 0xC4000000);
        return;
    }
    func_01ff85cc(arg0, arg1, arg2, (arg3 >> 2) | 0x84000000);
}
