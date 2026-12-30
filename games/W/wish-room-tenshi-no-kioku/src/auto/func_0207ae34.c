#include "m2c.h"

M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_0206c818();                         /* extern */
M2C_UNK func_0209b238();                         /* extern */

s32 func_0207ae34(s32 arg0) {
    func_0209b238(arg0 + 0x328);
    func_0206c818(arg0);
    func_02004f18(arg0);
    return arg0;
}
