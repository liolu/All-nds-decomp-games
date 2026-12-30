#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_020804bc();                         /* extern */

s32 func_0206d508(s32 arg0) {
    func_01ff987c(arg0 + 0x19C);
    func_01ff987c(arg0 + 0x8C);
    func_020804bc(arg0 + 0x18);
    func_02004fc4(arg0);
    return arg0;
}
