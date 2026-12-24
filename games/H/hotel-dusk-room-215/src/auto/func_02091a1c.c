#include "m2c.h"

M2C_UNK func_02090ed4();                            /* extern */
M2C_UNK func_02090fa4();                            /* extern */

void func_02091a1c(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x220) = 1;
        func_02090fa4();
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x220) = 0;
    func_02090ed4();
}
