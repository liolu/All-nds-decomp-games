#include "m2c.h"

void func_0206d12c();
s32 func_02089acc();
void func_020dbe14();
extern M2C_UNK data_020f826c;
extern M2C_UNK func_0207f980;
extern M2C_UNK func_0207f9c8;

s32 func_0207002c(s32 arg0) {
    func_0206d12c(arg0);
    *(M2C_UNK *) arg0 = &data_020f826c;
    func_02089acc(arg0 + 0x33C);
    func_020dbe14(arg0 + 0x4FC, 7, 0x68, &func_0207f980, /* extra? */ &func_0207f9c8);
    return arg0;
}
