#include "m2c.h"

M2C_UNK func_0201c474();      /* extern */
M2C_UNK func_0201c4e8();           /* extern */
M2C_UNK func_0201c5ac();                /* extern */

void func_0201c974(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    if ((arg3 != 0) && (arg1 != 0)) {
        func_0201c474(arg0, arg3, arg1, arg5);
    }
    if (arg2 != 0) {
        func_0201c4e8(arg0, arg2, arg4);
    }
    if (arg1 == 0) {
        return;
    }
    func_0201c5ac(arg0, arg1);
}
