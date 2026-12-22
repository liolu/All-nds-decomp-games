#include "m2c.h"

M2C_UNK func_02020024();                         /* extern */
M2C_UNK func_020271a0();                         /* extern */

s32 func_0202035c(s32 arg0) {
    func_02020024(arg0 + 0x18);
    func_02020024(arg0 + 0x14);
    func_020271a0(arg0);
    return arg0;
}
