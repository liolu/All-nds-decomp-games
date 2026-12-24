#include "m2c.h"

void func_0206c310();
void func_0207ec60();
void func_020db9c0();
extern M2C_UNK data_020f9014;
extern M2C_UNK func_0207eca8;

s32 func_0207c2ac(s32 arg0) {
    func_0206c310(arg0);
    *(M2C_UNK *) arg0 = &data_020f9014;
    func_0207ec60(arg0 + 0x348);
    func_020db9c0(arg0 + 0x3d0, 4, 0x68, func_0207ec60, /* extra? */ &func_0207eca8);
    return arg0;
}
