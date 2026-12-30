#include "m2c.h"

M2C_UNK func_02004f08();                         /* extern */
M2C_UNK func_0206d1b8();                         /* extern */
M2C_UNK func_02079324();                         /* extern */

s32 func_0207858c(s32 arg0) {
    func_02079324(arg0 + 0x308);
    func_0206d1b8(arg0);
    func_02004f08(arg0);
    return arg0;
}
