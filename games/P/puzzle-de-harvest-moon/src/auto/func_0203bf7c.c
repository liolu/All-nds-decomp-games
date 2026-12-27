#include "m2c.h"

M2C_UNK func_0203bec4();                            /* extern */
M2C_UNK func_0203bed8();                     /* extern */

void func_0203bf7c(M2C_UNK arg0, s32 arg1) {
    if (arg1 & 1) {
        func_0203bec4();
    }
    if (!(arg1 & 2)) {
        return;
    }
    func_0203bed8(arg0);
}
