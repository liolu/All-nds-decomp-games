/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_01ffe368(); /* extern */
M2C_UNK func_0205ebb8(M2C_UNK, M2C_UNK (*)(s32), s32); /* extern */
M2C_UNK func_020614b4(); /* extern */
M2C_UNK func_0206165c();                     /* extern */

void func_020616f0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, u32 arg3, M2C_UNK (*arg4)(s32), s32 arg5) {
    func_020614b4(arg0, arg1, arg3, 0);
    if (arg3 == 0) {
        if (arg4 == NULL) {
            return;
        }
        arg4(arg5);
        return;
    }
    func_0206165c(arg0);
    if (arg4 != NULL) {
        func_0205ebb8(arg0, arg4, arg5);
        func_01ffe368(arg0, arg1, arg2, (arg3 >> 2) | 0xC4000000);
        return;
    }
    func_01ffe368(arg0, arg1, arg2, (arg3 >> 2) | 0x84000000);
}
