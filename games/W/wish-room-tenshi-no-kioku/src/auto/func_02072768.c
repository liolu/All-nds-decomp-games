#include "m2c.h"

void func_0206c78c();
void func_02066468();
void func_02067d88();
void func_020dbcac();
extern M2C_UNK data_020f8e60;
extern M2C_UNK func_0207f0b0;
extern M2C_UNK func_0207f0f8;

s32 func_02072768(s32 arg0) {
    func_0206c78c(arg0);
    *(M2C_UNK *) arg0 = &data_020f8e60;
    func_02066468(arg0 + 0x320);
    func_02067d88(arg0 + 0x444);
    func_020dbcac(arg0 + 0x814, 4, 0x68, &func_0207f0b0, /* extra? */ &func_0207f0f8);
    return arg0;
}
