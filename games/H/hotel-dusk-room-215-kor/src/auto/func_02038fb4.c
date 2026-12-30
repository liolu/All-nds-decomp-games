#include "m2c.h"

void func_0203008c();
void func_0203831c();
extern M2C_UNK data_020f16f0;

s32 func_02038fb4(s32 arg0) {
    func_0203008c(arg0);
    *(M2C_UNK *) arg0 = &data_020f16f0;
    func_0203831c(arg0 + 0x348);
    return arg0;
}
