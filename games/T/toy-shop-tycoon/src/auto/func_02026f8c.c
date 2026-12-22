#include "m2c.h"

M2C_UNK func_02005b6c();                            /* extern */
M2C_UNK func_0206df30();                            /* extern */

void func_02026f8c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x4C) == 0) {
        return;
    }
    func_0206df30();
    func_02005b6c();
    M2C_FIELD(arg0, s32 *, 0x54) = 1;
}
