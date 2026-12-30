#include "m2c.h"

void func_01ff9878();
void func_0204c62c();
void func_020ddb68();
extern M2C_UNK data_020f66a0;
extern M2C_UNK func_0204c2d8;
extern M2C_UNK func_0204c31c;

s32 func_020544f0(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f66a0;
    func_01ff9878(arg0 + 0x40);
    func_0204c62c(arg0 + 0x150);
    func_020ddb68(arg0 + 0x240, 2, 0x4A2, &func_0204c2d8, /* extra? */ &func_0204c31c);
    return arg0;
}
