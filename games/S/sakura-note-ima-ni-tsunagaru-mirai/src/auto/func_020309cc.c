#include "m2c.h"

M2C_UNK func_0200f3ac(); /* extern */
extern M2C_UNK data_021b1abc;
extern M2C_UNK data_021b1ac4;
extern M2C_UNK data_021b1ad4;

void func_020309cc(void) {
    M2C_FIELD(&data_021b1abc, s32 *, 4) = 0;
    func_0200f3ac(&data_021b1ad4, 0, 0x10);
    func_0200f3ac(&data_021b1ac4, 0, 4);
}
