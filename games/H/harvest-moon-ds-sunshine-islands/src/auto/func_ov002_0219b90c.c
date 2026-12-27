#include "m2c.h"

M2C_UNK func_02044834();                /* extern */
M2C_UNK func_0208b78c();                            /* extern */
s32 func_0208c7c4();                                /* extern */

void func_ov002_0219b90c(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xE) = 4;
    func_0208b78c();
    func_02044834(func_0208c7c4(), 0);
}
