#include "m2c.h"

M2C_UNK func_02059df0();           /* extern */
s32 func_0205c4e8();        /* extern */
s32 func_0205c5ac();                             /* extern */

s32 func_0205c780(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 sp0;

    if (func_0205c4e8(arg0, 3, arg3 + 0x27, &sp0) == 0) {
        return 0;
    }
    if (sp0 != 0) {
        return 1;
    }
    func_02059df0(arg0 + 0x50, arg1, 0x20);
    func_02059df0(arg0 + 0x50, arg2, arg3);
    if (func_0205c5ac(arg0) != 0) {
        return 1;
    }
    return 0;
}
