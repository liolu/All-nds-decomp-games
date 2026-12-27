#include "m2c.h"

M2C_UNK func_02029c28();       /* extern */
M2C_UNK func_0202c330();                /* extern */
M2C_UNK func_0202c354();                            /* extern */

void func_020277e4(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_0202c330(arg2, (arg0 + 0x1F) & ~0x1F);
    func_0202c354();
    func_02029c28(arg2, arg0, arg1);
}
