#include "m2c.h"

M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_02088ef4();                         /* extern */
M2C_UNK func_020dbb00(); /* extern */
extern M2C_UNK func_0207eca8;

s32 func_02018d60(s32 arg0) {
    func_020dbb00(arg0 + 0x194, 4, 0x68, &func_0207eca8);
    func_02088ef4(arg0 + 8);
    func_02004f30(arg0);
    return arg0;
}
