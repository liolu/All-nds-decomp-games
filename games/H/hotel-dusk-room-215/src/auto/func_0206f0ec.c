#include "m2c.h"

void func_0206c310();
s32 func_02088dac();
void func_020db9c0();
extern M2C_UNK data_020f8160;
extern M2C_UNK func_0207ec60;
extern M2C_UNK func_0207eca8;

s32 func_0206f0ec(s32 arg0) {
    func_0206c310(arg0);
    *(M2C_UNK *) arg0 = &data_020f8160;
    func_02088dac(arg0 + 0x33C);
    func_020db9c0(arg0 + 0x4FC, 7, 0x68, &func_0207ec60, /* extra? */ &func_0207eca8);
    return arg0;
}
