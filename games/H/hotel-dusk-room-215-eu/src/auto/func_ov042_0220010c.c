#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_020263d4();                         /* extern */
M2C_UNK func_0208a708();                         /* extern */

s32 func_ov042_0220010c(s32 arg0) {
    func_01ff987c(arg0 + 0x420);
    func_0208a708(arg0 + 0x2C4);
    func_020263d4(arg0 + 4);
    func_02004fc4(arg0);
    return arg0;
}
