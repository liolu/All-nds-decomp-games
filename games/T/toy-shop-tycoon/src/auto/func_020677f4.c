#include "m2c.h"

M2C_UNK func_02067264();      /* extern */
M2C_UNK func_020672d8();           /* extern */
M2C_UNK func_0206739c();                /* extern */

void func_020677f4(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    if ((arg3 != 0) && (arg1 != 0)) {
        func_02067264(arg0, arg3, arg1, arg5);
    }
    if (arg2 != 0) {
        func_020672d8(arg0, arg2, arg4);
    }
    if (arg1 == 0) {
        return;
    }
    func_0206739c(arg0, arg1);
}
