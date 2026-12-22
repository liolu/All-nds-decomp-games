#include "m2c.h"

M2C_UNK func_02067c14();       /* extern */
M2C_UNK func_020ae998();                            /* extern */

s32 func_020ae80c(s32 arg0) {
    func_020ae998();
    func_02067c14(0, arg0, 0x64);
    func_02067c14(0, arg0 + 0x64, 4);
    return arg0;
}
