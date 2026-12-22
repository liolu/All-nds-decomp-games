/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ffe3a0(); /* extern */
M2C_UNK func_0209a650(M2C_UNK, M2C_UNK (*)(s32), s32); /* extern */
M2C_UNK func_0209dc1c(); /* extern */
M2C_UNK func_0209ddc4();                     /* extern */

void func_0209de58(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, u32 arg3, M2C_UNK (*arg4)(s32), s32 arg5) {
    func_0209dc1c(arg0, arg1, arg3, 0);
    if (arg3 == 0) {
        if (arg4 == NULL) {
            return;
        }
        arg4(arg5);
        return;
    }
    func_0209ddc4(arg0);
    if (arg4 != NULL) {
        func_0209a650(arg0, arg4, arg5);
        func_01ffe3a0(arg0, arg1, arg2, (arg3 >> 2) | 0xC4000000);
        return;
    }
    func_01ffe3a0(arg0, arg1, arg2, (arg3 >> 2) | 0x84000000);
}
