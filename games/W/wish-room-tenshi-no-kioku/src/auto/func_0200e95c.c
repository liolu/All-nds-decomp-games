#include "m2c.h"

M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_0200ef08();                         /* extern */
M2C_UNK func_0205af48();                         /* extern */

s32 func_0200e95c(s32 arg0) {
    func_0200ef08(arg0 + 0xA0);
    func_0205af48(arg0 + 0x2C);
    func_02004f18(arg0);
    return arg0;
}
