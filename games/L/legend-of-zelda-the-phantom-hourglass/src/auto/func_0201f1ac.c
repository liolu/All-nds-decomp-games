#include "m2c.h"

s32 func_02017694();                        /* extern */
M2C_UNK func_020176c4();                /* extern */
s32 func_0201f31c();                          /* extern */

s32 func_0201f1ac(void *arg0) {
    if (func_02017694(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 0xC)) == 0) {
        return -1;
    }
    if (func_0201f31c(arg0) != 0) {
        return M2C_FIELD(arg0, u16 *, 0xC) - 1;
    }
    func_020176c4(M2C_FIELD(arg0, s32 *, 0), 0);
    return -1;
}
