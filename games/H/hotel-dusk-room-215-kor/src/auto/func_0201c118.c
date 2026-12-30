#include "m2c.h"

s32 func_02089acc();
void func_02066b98();
void func_020684e8();
extern M2C_UNK data_020ed180;

s32 func_0201c118(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020ed180;
    func_02089acc(arg0 + 0x10);
    func_02066b98(arg0 + 0x184);
    func_020684e8(arg0 + 0x2a8);
    return arg0;
}
