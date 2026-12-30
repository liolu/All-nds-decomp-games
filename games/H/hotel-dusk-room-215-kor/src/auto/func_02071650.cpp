#include "m2c.h"
extern "C" {
M2C_UNK func_020078e8(...);
M2C_UNK func_02058a0c(...);
M2C_UNK func_02058e00(...);
M2C_UNK func_02072640(...);
extern M2C_UNK data_020fde48;

void func_02071650(s8 *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x306) != 2) {
        func_02072640(arg0);
        func_02058a0c();
    }
    func_02072640(arg0);
    func_02058e00();
    func_020078e8(&data_020fde48);
}
}
