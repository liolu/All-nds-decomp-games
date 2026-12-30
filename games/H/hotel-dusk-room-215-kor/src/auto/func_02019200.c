#include "m2c.h"

s32 func_02089acc();
void func_020dbe14();
extern M2C_UNK data_020ecc80;
extern M2C_UNK func_0207f980;
extern M2C_UNK func_0207f9c8;

s32 func_02019200(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020ecc80;
    func_02089acc(arg0 + 8);
    func_020dbe14(arg0 + 0x194, 4, 0x68, &func_0207f980, /* extra? */ &func_0207f9c8);
    return arg0;
}
