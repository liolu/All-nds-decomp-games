#include "m2c.h"

s32 func_020891fc();
void func_020dbcac();
extern M2C_UNK data_020eb69c;
extern M2C_UNK func_0207f0b0;
extern M2C_UNK func_0207f0f8;

s32 func_02018df0(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020eb69c;
    func_020891fc(arg0 + 8);
    func_020dbcac(arg0 + 0x194, 4, 0x68, &func_0207f0b0, /* extra? */ &func_0207f0f8);
    return arg0;
}
