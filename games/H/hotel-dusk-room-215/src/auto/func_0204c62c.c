#include "m2c.h"

M2C_UNK func_020879b0();                    /* extern */
M2C_UNK func_02088ac0(); /* extern */
extern M2C_UNK data_020f3dc0;

void func_0204c62c(s32 arg0) {
    func_02088ac0(arg0 + 0x450, &data_020f3dc0, 0x28, 0);
    func_020879b0(arg0 + 0x1BC, arg0 + 0x450);
    func_020879b0(arg0 + 0x2EC, arg0 + 0x450);
}
