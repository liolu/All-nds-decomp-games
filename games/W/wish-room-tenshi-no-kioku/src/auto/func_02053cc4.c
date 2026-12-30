#include "m2c.h"

void func_01ff9878();
void func_0204bec4();
void func_020dbcac();
extern M2C_UNK data_020f3ca0;
extern M2C_UNK func_0204bb70;
extern M2C_UNK func_0204bbb4;

s32 func_02053cc4(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f3ca0;
    func_01ff9878(arg0 + 0x40);
    func_0204bec4(arg0 + 0x150);
    func_020dbcac(arg0 + 0x23C, 2, 0x4A2, &func_0204bb70, /* extra? */ &func_0204bbb4);
    return arg0;
}
