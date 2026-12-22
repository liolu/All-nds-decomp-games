/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0203be8c();                    /* extern */
s32 func_0203cd6c();                 /* extern */
M2C_UNK func_0203cdb4();    /* extern */

void func_0202688c(s32 arg0, s32 arg1, void *arg2, M2C_UNK arg3) {
    if ((M2C_FIELD(arg2, u16 *, 0xC) != 0) && (arg0 == func_0203cd6c(arg2, arg3))) {
        func_0203cdb4(arg2, arg3, 0);
    }
    func_0203be8c(arg0, arg0 + arg1);
}
