#include "m2c.h"

M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_0201b914();                         /* extern */
M2C_UNK func_02088ef4();                         /* extern */

s32 func_0201a6e4(s32 arg0) {
    func_0201b914(arg0 + 0x184);
    func_02088ef4(arg0 + 0x28);
    func_02004f30(arg0);
    return arg0;
}
