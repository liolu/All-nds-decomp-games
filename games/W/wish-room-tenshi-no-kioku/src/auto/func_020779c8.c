#include "m2c.h"

void func_0206c78c();
void func_02078628();
extern M2C_UNK data_020f9050;

s32 func_020779c8(s32 arg0) {
    func_0206c78c(arg0);
    *(M2C_UNK *) arg0 = &data_020f9050;
    func_02078628(arg0 + 0x308);
    return arg0;
}
