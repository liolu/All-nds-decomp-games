#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_020253d0();                         /* extern */
M2C_UNK func_02088ef4();                         /* extern */

s32 func_ov042_021fcbcc(s32 arg0) {
    func_01ff987c(arg0 + 0x420);
    func_02088ef4(arg0 + 0x2C4);
    func_020253d0(arg0 + 4);
    func_02004f30(arg0);
    return arg0;
}
