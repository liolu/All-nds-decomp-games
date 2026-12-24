#include "m2c.h"

M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_0206c39c();                         /* extern */
M2C_UNK func_02088ef4();                         /* extern */
M2C_UNK func_020dbb00(); /* extern */
extern M2C_UNK func_0207eca8;

s32 func_0206f1d8(s32 arg0) {
    func_020dbb00(arg0 + 0x4FC, 7, 0x68, &func_0207eca8);
    func_02088ef4(arg0 + 0x33C);
    func_0206c39c(arg0);
    func_02004f30(arg0);
    return arg0;
}
