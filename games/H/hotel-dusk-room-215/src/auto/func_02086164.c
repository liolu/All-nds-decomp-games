#include "m2c.h"

M2C_UNK func_020521e8();                         /* extern */
M2C_UNK func_0206842c();                         /* extern */
M2C_UNK func_020884d8();                         /* extern */

s32 func_02086164(s32 arg0) {
    func_0206842c(arg0 + 0xA0);
    func_020521e8(arg0 + 0x80);
    func_020884d8(arg0 + 0x50);
    return arg0;
}
