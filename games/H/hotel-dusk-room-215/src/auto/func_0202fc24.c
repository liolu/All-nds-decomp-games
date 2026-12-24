#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_02088ef4();                         /* extern */
M2C_UNK func_0209bcf0();                         /* extern */
M2C_UNK func_0209f5b4();                         /* extern */

s32 func_0202fc24(s32 arg0) {
    func_01ff987c(arg0 + 0x214);
    func_0209bcf0(arg0 + 0x1B8);
    func_0209f5b4(arg0 + 0x164);
    func_02088ef4(arg0 + 8);
    func_02004f30(arg0);
    return arg0;
}
