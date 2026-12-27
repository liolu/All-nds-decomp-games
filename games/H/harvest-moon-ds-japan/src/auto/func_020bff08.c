/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020bfea4();                /* extern */
s32 func_020bff40();                         /* extern */

void func_020bff08(M2C_UNK arg0, s32 arg1) {
    func_020bfea4(arg0, arg1 + func_020bff40());
    func_020bff40(arg0);
}
