#include "m2c.h"

M2C_UNK func_0208b78c();                            /* extern */
M2C_UNK func_0208c6a4();                            /* extern */

void func_ov002_0219ae2c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    func_0208b78c();
    func_0208c6a4();
}
