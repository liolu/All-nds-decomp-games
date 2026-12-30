#include "m2c.h"

void func_0206c78c();
s32 func_020891fc();
void func_020dbcac();
extern M2C_UNK data_020f8954;
extern M2C_UNK func_0207f0b0;
extern M2C_UNK func_0207f0f8;

s32 func_0206f5c0(s32 arg0) {
    func_0206c78c(arg0);
    *(M2C_UNK *) arg0 = &data_020f8954;
    func_020891fc(arg0 + 0x33C);
    func_020dbcac(arg0 + 0x4FC, 7, 0x68, &func_0207f0b0, /* extra? */ &func_0207f0f8);
    return arg0;
}
