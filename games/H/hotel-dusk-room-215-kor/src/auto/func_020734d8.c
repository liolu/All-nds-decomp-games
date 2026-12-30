#include "m2c.h"

void func_0206d12c();
void func_02066b98();
void func_020684e8();
void func_020dbe14();
extern M2C_UNK data_020f86f4;
extern M2C_UNK func_0207f980;
extern M2C_UNK func_0207f9c8;

s32 func_020734d8(s32 arg0) {
    func_0206d12c(arg0);
    *(M2C_UNK *) arg0 = &data_020f86f4;
    func_02066b98(arg0 + 0x320);
    func_020684e8(arg0 + 0x444);
    func_020dbe14(arg0 + 0x814, 4, 0x68, &func_0207f980, /* extra? */ &func_0207f9c8);
    return arg0;
}
