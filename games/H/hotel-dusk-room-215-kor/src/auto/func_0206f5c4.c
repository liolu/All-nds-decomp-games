#include "m2c.h"

M2C_UNK func_02004f08();                         /* extern */
M2C_UNK func_0206d1b8();                         /* extern */
M2C_UNK func_0207f9c8();                         /* extern */
M2C_UNK func_020dbf54(s32, M2C_UNK, M2C_UNK, M2C_UNK (*)(s32)); /* extern */

s32 func_0206f5c4(s32 arg0) {
    func_020dbf54(arg0 + 0x384, 2, 0x68, func_0207f9c8);
    func_0207f9c8(arg0 + 0x314);
    func_0206d1b8(arg0);
    func_02004f08(arg0);
    return arg0;
}
