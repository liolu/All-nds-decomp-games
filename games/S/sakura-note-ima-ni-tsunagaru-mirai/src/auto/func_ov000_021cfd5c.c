#include "m2c.h"

M2C_UNK func_0205881c();                 /* extern */

void func_ov000_021cfd5c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x390) = arg1;
    func_0205881c(M2C_FIELD(arg0, s32 *, 0x394), arg0 + 0x1A8);
}
