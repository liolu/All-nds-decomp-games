#include "m2c.h"

M2C_UNK func_0201809c(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020180dc();                            /* extern */

void func_020180ec(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x28) & 2) {
        func_0201809c(arg0, 1, 0);
        return;
    }
    func_020180dc();
}
