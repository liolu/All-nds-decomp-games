#include "m2c.h"

M2C_UNK func_020774d8();                            /* extern */
M2C_UNK func_0207cdf8();                         /* extern */

void func_02081c3c(void *arg0, s32 arg1) {
    if (arg1 != 3) {
        return;
    }
    func_0207cdf8(M2C_FIELD(arg0, s32 *, 0x64));
    if (M2C_FIELD(arg0, s32 *, 0x68) == 0) {
        return;
    }
    func_020774d8();
}
