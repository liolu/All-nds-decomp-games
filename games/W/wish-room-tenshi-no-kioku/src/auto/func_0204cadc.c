#include "m2c.h"

M2C_UNK func_02087e00();                    /* extern */
M2C_UNK func_02088f10(); /* extern */
extern M2C_UNK data_020f3af4;

void func_0204cadc(s32 arg0) {
    func_02088f10(arg0 + 0x450, &data_020f3af4, 0x28, 0);
    func_02087e00(arg0 + 0x1BC, arg0 + 0x450);
    func_02087e00(arg0 + 0x2EC, arg0 + 0x450);
}
