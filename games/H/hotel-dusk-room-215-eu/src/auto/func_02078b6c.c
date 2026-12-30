#include "m2c.h"

void func_0206d4ac();
void func_020798b0();
extern M2C_UNK data_020fb188;

s32 func_02078b6c(s32 arg0) {
    func_0206d4ac(arg0);
    *(M2C_UNK *) arg0 = &data_020fb188;
    func_020798b0(arg0 + 0x308);
    return arg0;
}
