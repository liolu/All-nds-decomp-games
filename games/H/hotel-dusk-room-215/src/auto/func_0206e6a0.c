#include "m2c.h"

void func_0206c310();
void func_0207ec60();
void func_020db9c0();
extern M2C_UNK data_020f7ef4;
extern M2C_UNK func_0207eca8;

s32 func_0206e6a0(s32 arg0) {
    func_0206c310(arg0);
    *(M2C_UNK *) arg0 = &data_020f7ef4;
    func_0207ec60(arg0 + 0x314);
    func_020db9c0(arg0 + 0x384, 2, 0x68, func_0207ec60, /* extra? */ &func_0207eca8);
    return arg0;
}
