#include "m2c.h"

M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_0205e564();                         /* extern */
M2C_UNK func_02088ef4();                         /* extern */

s32 func_0205d8d4(s32 arg0) {
    func_02088ef4(arg0 + 0x1DC);
    func_0205e564(arg0 + 0x24);
    func_02004f30(arg0);
    return arg0;
}
