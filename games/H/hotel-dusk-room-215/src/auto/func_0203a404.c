#include "m2c.h"

M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_02055114();                         /* extern */
M2C_UNK func_02088abc();                         /* extern */
M2C_UNK func_020dbb00(); /* extern */
extern M2C_UNK func_0207eca8;

s32 func_0203a404(s32 arg0) {
    func_020dbb00(arg0 + 0x2A8, 3, 0x68, &func_0207eca8);
    func_02088abc(arg0 + 0x18C);
    func_02055114(arg0 + 0x148);
    func_02004f30(arg0);
    return arg0;
}
