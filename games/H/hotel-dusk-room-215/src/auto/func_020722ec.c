#include "m2c.h"

void func_0206c310();
void func_02065fd0();
void func_020678f0();
void func_020db9c0();
extern M2C_UNK data_020f866c;
extern M2C_UNK func_0207ec60;
extern M2C_UNK func_0207eca8;

s32 func_020722ec(s32 arg0) {
    func_0206c310(arg0);
    *(M2C_UNK *) arg0 = &data_020f866c;
    func_02065fd0(arg0 + 0x320);
    func_020678f0(arg0 + 0x444);
    func_020db9c0(arg0 + 0x814, 4, 0x68, &func_0207ec60, /* extra? */ &func_0207eca8);
    return arg0;
}
