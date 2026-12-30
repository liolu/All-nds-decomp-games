#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_0208e188();                         /* extern */

s32 func_0205db80(s32 arg0) {
    func_01ff987c(arg0 + 0x2C);
    func_0208e188(arg0 + 0x18);
    return arg0;
}
