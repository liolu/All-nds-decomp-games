#include "m2c.h"

M2C_UNK func_02013dfc(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_02013e3c();                            /* extern */

void func_02013e4c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x28) & 2) {
        func_02013dfc(arg0, 1, 0);
        return;
    }
    func_02013e3c();
}
