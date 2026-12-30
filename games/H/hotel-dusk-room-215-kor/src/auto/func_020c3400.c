/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff9eb8(); /* extern */
M2C_UNK func_020c11f0(M2C_UNK, M2C_UNK (*)(s32), s32); /* extern */
M2C_UNK func_020c3600(); /* extern */
M2C_UNK func_020c3498();                     /* extern */

void func_020c3400(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, u32 arg3, M2C_UNK (*arg4)(s32), s32 arg5) {
    func_020c3600(arg0, arg1, arg3, 0);
    if (arg3 == 0) {
        if (arg4 == NULL) {
            return;
        }
        arg4(arg5);
        return;
    }
    func_020c3498(arg0);
    if (arg4 != NULL) {
        func_020c11f0(arg0, arg4, arg5);
        func_01ff9eb8(arg0, arg1, arg2, (arg3 >> 2) | 0xC4000000);
        return;
    }
    func_01ff9eb8(arg0, arg1, arg2, (arg3 >> 2) | 0x84000000);
}
