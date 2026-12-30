#include "m2c.h"

void func_0205b758();
void func_0200f348();
extern M2C_UNK data_020ed388;

s32 func_0200ed60(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020ed388;
    func_0205b758(arg0 + 0x2C);
    func_0200f348(arg0 + 0xA0);
    return arg0;
}
