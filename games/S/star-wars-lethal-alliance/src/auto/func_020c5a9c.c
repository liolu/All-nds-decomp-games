#include "m2c.h"

M2C_UNK func_01ffa064();                /* extern */
M2C_UNK func_020c5ac8();                            /* extern */

void func_020c5a9c(s32 arg0, M2C_UNK arg1) {
    func_020c5ac8();
    func_01ffa064(arg0 + 0x10, arg1);
    func_01ffa064(arg0 + 0x1C, arg1);
}
