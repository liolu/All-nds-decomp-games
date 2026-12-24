#include "m2c.h"

M2C_UNK func_020521e4();                         /* extern */
M2C_UNK func_0206841c();                         /* extern */
M2C_UNK func_020884c8();                         /* extern */

s32 func_0208613c(s32 arg0) {
    func_020884c8(arg0 + 0x50);
    func_020521e4(arg0 + 0x80);
    func_0206841c(arg0 + 0xA0);
    return arg0;
}
