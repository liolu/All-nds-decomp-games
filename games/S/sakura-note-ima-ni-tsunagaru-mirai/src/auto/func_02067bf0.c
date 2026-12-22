#include "m2c.h"

M2C_UNK func_0200f468();     /* extern */
M2C_UNK func_020578f8();                /* extern */
M2C_UNK func_0205eb54();                /* extern */
extern M2C_UNK data_021c085c;

void func_02067bf0(M2C_UNK arg0, s32 arg1) {
    func_0200f468(&data_021c085c, arg1, 0x70);
    func_020578f8(arg0, arg1);
    func_0205eb54(arg0, arg1 + 0x10);
}
