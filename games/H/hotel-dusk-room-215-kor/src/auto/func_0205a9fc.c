#include "m2c.h"

s32 func_01ff9878();
void func_020dbe14();
extern M2C_UNK data_020f4a48;
extern M2C_UNK func_0207f980;
extern M2C_UNK func_0207f9c8;

s32 func_0205a9fc(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f4a48;
    func_01ff9878(arg0 + 4);
    func_020dbe14(arg0 + 0x124, 0x2, 0x68, &func_0207f980, /* extra? */ &func_0207f9c8);
    return arg0;
}
