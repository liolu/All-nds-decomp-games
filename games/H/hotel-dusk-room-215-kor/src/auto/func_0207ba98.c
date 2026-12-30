#include "m2c.h"

M2C_UNK func_02004f08();                         /* extern */
M2C_UNK func_0206d1b8();                         /* extern */
M2C_UNK func_0209ccdc();                         /* extern */

s32 func_0207ba98(s32 arg0) {
    func_0209ccdc(arg0 + 0x328);
    func_0206d1b8(arg0);
    func_02004f08(arg0);
    return arg0;
}
