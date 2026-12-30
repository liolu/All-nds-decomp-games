#include "m2c.h"

void func_0206c78c();
void func_0209b1e8();
extern M2C_UNK data_020f944c;

s32 func_0207adec(s32 arg0) {
    func_0206c78c(arg0);
    *(M2C_UNK *) arg0 = &data_020f944c;
    func_0209b1e8(arg0 + 0x328);
    return arg0;
}
