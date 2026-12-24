#include "m2c.h"

s32 func_01ff9878();
void func_020db9c0();
extern M2C_UNK data_020f457c;
extern M2C_UNK func_0207ec60;
extern M2C_UNK func_0207eca8;

s32 func_0205a0a4(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f457c;
    func_01ff9878(arg0 + 4);
    func_020db9c0(arg0 + 0x124, 0x2, 0x68, &func_0207ec60, /* extra? */ &func_0207eca8);
    return arg0;
}
