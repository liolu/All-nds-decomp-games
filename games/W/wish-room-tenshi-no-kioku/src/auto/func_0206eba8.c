#include "m2c.h"

M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_0206c818();                         /* extern */
M2C_UNK func_0207f0f8();                         /* extern */
M2C_UNK func_020dbdec(s32, M2C_UNK, M2C_UNK, M2C_UNK (*)(s32)); /* extern */

s32 func_0206eba8(s32 arg0) {
    func_020dbdec(arg0 + 0x384, 2, 0x68, func_0207f0f8);
    func_0207f0f8(arg0 + 0x314);
    func_0206c818(arg0);
    func_02004f18(arg0);
    return arg0;
}
