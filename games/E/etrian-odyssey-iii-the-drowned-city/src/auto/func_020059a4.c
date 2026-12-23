/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_01ff845c(); /* extern */
M2C_UNK _Z24SetDMACompletionCallbackiPFviEi(M2C_UNK, M2C_UNK (*)(s32), s32); /* extern */
M2C_UNK func_02005aa0();                     /* extern */
M2C_UNK func_02005c18(); /* extern */

void func_020059a4(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, u32 arg3, M2C_UNK (*arg4)(s32), s32 arg5, s32 arg6) {
    u32 temp_r3;
    u32 temp_r3_2;

    func_02005c18(arg0, arg1, arg3, 0);
    if (arg3 == 0) {
        if (arg4 == NULL) {
            return;
        }
        arg4(arg5);
        return;
    }
    func_02005aa0(arg0);
    if (arg4 != NULL) {
        _Z24SetDMACompletionCallbackiPFviEi(arg0, arg4, arg5);
        temp_r3 = arg3 >> 2;
        if (arg6 != 0) {
            func_01ff845c(arg0, arg1, arg2, temp_r3 | 0xC4000000, 0);
            return;
        }
        func_01ff845c(arg0, arg1, arg2, temp_r3 | 0x44000000, 4);
        return;
    }
    temp_r3_2 = arg3 >> 2;
    if (arg6 != 0) {
        func_01ff845c(arg0, arg1, arg2, temp_r3_2 | 0x84000000, 0);
        return;
    }
    func_01ff845c(arg0, arg1, arg2, temp_r3_2 | 0x04000000, 4);
}
