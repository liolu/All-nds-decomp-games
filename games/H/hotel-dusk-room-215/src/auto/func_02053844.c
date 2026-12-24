#include "m2c.h"

void func_01ff9878();
void func_0204ba14();
void func_020db9c0();
extern M2C_UNK data_020f3f88;
extern M2C_UNK func_0204b6c0;
extern M2C_UNK func_0204b704;

s32 func_02053844(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f3f88;
    func_01ff9878(arg0 + 0x40);
    func_0204ba14(arg0 + 0x150);
    func_020db9c0(arg0 + 0x23C, 2, 0x4A2, &func_0204b6c0, /* extra? */ &func_0204b704);
    return arg0;
}
