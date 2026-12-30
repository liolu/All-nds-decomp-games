#include "m2c.h"

void func_0202fc80();
void func_02037e20();
extern M2C_UNK data_020f0f94;

s32 func_02038ab8(s32 arg0) {
    func_0202fc80(arg0);
    *(M2C_UNK *) arg0 = &data_020f0f94;
    func_02037e20(arg0 + 0x348);
    return arg0;
}
