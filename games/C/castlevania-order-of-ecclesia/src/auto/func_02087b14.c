#include "m2c.h"

M2C_UNK func_0200820c();                            /* extern */
M2C_UNK func_02008a14();        /* extern */
M2C_UNK func_02027258(); /* extern */
M2C_UNK func_02034f04();            /* extern */

void func_02087b14(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if ((s32) (arg2 + 1) >= 0x15) {
        func_0200820c();
    }
    func_02034f04(3, 0);
    if (!(M2C_FIELD(arg0, s32 *, 0x370) & 0x20)) {
        func_02027258(0, -0x10, 0, 8);
    }
    func_02008a14(0, arg0 + 0x500, arg4);
}
