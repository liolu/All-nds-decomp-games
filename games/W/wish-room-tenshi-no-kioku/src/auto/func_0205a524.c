#include "m2c.h"

s32 func_01ff9878();
void func_020dbcac();
extern M2C_UNK data_020f4294;
extern M2C_UNK func_0207f0b0;
extern M2C_UNK func_0207f0f8;

s32 func_0205a524(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f4294;
    func_01ff9878(arg0 + 4);
    func_020dbcac(arg0 + 0x124, 0x2, 0x68, &func_0207f0b0, /* extra? */ &func_0207f0f8);
    return arg0;
}
