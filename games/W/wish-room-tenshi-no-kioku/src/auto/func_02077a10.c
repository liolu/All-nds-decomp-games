#include "m2c.h"

M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_0206c818();                         /* extern */
M2C_UNK func_020786c4();                         /* extern */

s32 func_02077a10(s32 arg0) {
    func_020786c4(arg0 + 0x308);
    func_0206c818(arg0);
    func_02004f18(arg0);
    return arg0;
}
