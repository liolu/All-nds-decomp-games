#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_0208e134();                         /* extern */

s32 func_0205dee8(s32 arg0) {
    func_01ff987c(arg0 + 0x2C);
    func_0208e134(arg0 + 0x18);
    func_02004fc4(arg0);
    return arg0;
}
