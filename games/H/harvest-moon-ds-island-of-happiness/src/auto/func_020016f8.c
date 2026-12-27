#include "m2c.h"

M2C_UNK func_02001640();                            /* extern */
M2C_UNK func_02001654();                     /* extern */

void func_020016f8(M2C_UNK arg0, s32 arg1) {
    if (arg1 & 1) {
        func_02001640();
    }
    if (!(arg1 & 2)) {
        return;
    }
    func_02001654(arg0);
}
