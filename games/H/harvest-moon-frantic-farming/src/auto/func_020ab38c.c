#include "m2c.h"

M2C_UNK func_0207cdf8();                         /* extern */
M2C_UNK func_0209e770();                      /* extern */

void func_020ab38c(void *arg0, s32 arg1) {
    if (arg1 != 3) {
        return;
    }
    func_0207cdf8(M2C_FIELD(arg0, s32 *, 0x80));
    func_0209e770(arg0 + 0x54);
}
