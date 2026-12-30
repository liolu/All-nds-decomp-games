#include "m2c.h"

M2C_UNK func_020b5d6c();                         /* extern */
M2C_UNK func_020b61bc();                         /* extern */

s32 func_02034dd0(s32 arg0) {
    func_020b61bc(arg0 + 0x38);
    func_020b5d6c(arg0 + 0x24);
    return arg0;
}
