#include "m2c.h"

M2C_UNK func_0202a5f8();                            /* extern */
M2C_UNK func_0202a60c();                     /* extern */

void func_0202a6b0(M2C_UNK arg0, s32 arg1) {
    if (arg1 & 1) {
        func_0202a5f8();
    }
    if (!(arg1 & 2)) {
        return;
    }
    func_0202a60c(arg0);
}
