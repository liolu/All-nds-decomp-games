#include "m2c.h"

s32 func_02088dac();
void func_020db9c0();
extern M2C_UNK data_020eb48c;
extern M2C_UNK func_0207ec60;
extern M2C_UNK func_0207eca8;

s32 func_02018ce0(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020eb48c;
    func_02088dac(arg0 + 8);
    func_020db9c0(arg0 + 0x194, 4, 0x68, &func_0207ec60, /* extra? */ &func_0207eca8);
    return arg0;
}
