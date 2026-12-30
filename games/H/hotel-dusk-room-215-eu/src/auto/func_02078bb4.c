#include "m2c.h"

M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_0206d538();                         /* extern */
M2C_UNK func_0207994c();                         /* extern */

s32 func_02078bb4(s32 arg0) {
    func_0207994c(arg0 + 0x308);
    func_0206d538(arg0);
    func_02004fc4(arg0);
    return arg0;
}
