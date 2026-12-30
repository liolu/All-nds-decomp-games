#include "m2c.h"

void func_0206d12c();
void func_0209cc8c();
extern M2C_UNK data_020f8cf4;

s32 func_0207ba50(s32 arg0) {
    func_0206d12c(arg0);
    *(M2C_UNK *) arg0 = &data_020f8cf4;
    func_0209cc8c(arg0 + 0x328);
    return arg0;
}
