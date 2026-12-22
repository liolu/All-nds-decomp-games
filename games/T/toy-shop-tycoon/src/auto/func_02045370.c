#include "m2c.h"

M2C_UNK func_02026600();                         /* extern */
M2C_UNK func_020271a0();                         /* extern */

s32 func_02045370(s32 arg0) {
    func_02026600(arg0 + 0x1C);
    func_020271a0(arg0);
    return arg0;
}
