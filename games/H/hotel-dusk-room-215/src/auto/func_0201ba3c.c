#include "m2c.h"

M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_02065ff4();                         /* extern */
M2C_UNK func_0206795c();                         /* extern */
M2C_UNK func_02088ef4();                         /* extern */

s32 func_0201ba3c(s32 arg0) {
    func_0206795c(arg0 + 0x2A4);
    func_02065ff4(arg0 + 0x180);
    func_02088ef4(arg0 + 0xC);
    func_02004f30(arg0);
    return arg0;
}
