#include "m2c.h"

void func_0206c78c();
void func_0207f0b0();
void func_020dbcac();
extern M2C_UNK data_020f9808;
extern M2C_UNK func_0207f0f8;

s32 func_0207c6fc(s32 arg0) {
    func_0206c78c(arg0);
    *(M2C_UNK *) arg0 = &data_020f9808;
    func_0207f0b0(arg0 + 0x348);
    func_020dbcac(arg0 + 0x3d0, 4, 0x68, func_0207f0b0, /* extra? */ &func_0207f0f8);
    return arg0;
}
