#include "m2c.h"

M2C_UNK func_0213170c();                            /* extern */
M2C_UNK func_02131720();                     /* extern */

void func_021317c4(M2C_UNK arg0, s32 arg1) {
    if (arg1 & 1) {
        func_0213170c();
    }
    if (!(arg1 & 2)) {
        return;
    }
    func_02131720(arg0);
}
