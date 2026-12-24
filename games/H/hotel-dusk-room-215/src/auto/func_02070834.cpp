#include "m2c.h"
extern "C" {
M2C_UNK func_02007910(...);
M2C_UNK func_020580b4(...);
M2C_UNK func_020584a8(...);
M2C_UNK func_020718bc(...);
extern M2C_UNK data_020fda08;

void func_02070834(s8 *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x306) != 2) {
        func_020718bc(arg0);
        func_020580b4();
    }
    func_020718bc(arg0);
    func_020584a8();
    func_02007910(&data_020fda08);
}
}
