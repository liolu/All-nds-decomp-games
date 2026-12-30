#include "m2c.h"

void func_01ff9878();
void func_0204c250();
void func_020dbe14();
extern M2C_UNK data_020f4448;
extern M2C_UNK func_0204befc;
extern M2C_UNK func_0204bf40;

s32 func_0205418c(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f4448;
    func_01ff9878(arg0 + 0x40);
    func_0204c250(arg0 + 0x150);
    func_020dbe14(arg0 + 0x240, 2, 0x4A2, &func_0204befc, /* extra? */ &func_0204bf40);
    return arg0;
}
