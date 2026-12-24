#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02088abc();                         /* extern */

s32 func_02061500(s32 arg0) {
    func_02088abc(arg0 + 0x1F8);
    func_01ff987c(arg0 + 8);
    return arg0;
}
