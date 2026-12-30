#include "m2c.h"

void func_02089acc();
void func_02066b98();
extern M2C_UNK data_020ed3a4;

s32 func_020233ac(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020ed3a4;
    func_02089acc(arg0 + 0x28);
    func_02066b98(arg0 + 0x184);
    return arg0;
}
