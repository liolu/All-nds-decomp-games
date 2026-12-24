#include "m2c.h"

M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_02065ff4();                         /* extern */
M2C_UNK func_02088ef4();                         /* extern */

s32 func_02022aa0(s32 arg0) {
    func_02065ff4(arg0 + 0x184);
    func_02088ef4(arg0 + 0x28);
    func_02004f30(arg0);
    return arg0;
}
