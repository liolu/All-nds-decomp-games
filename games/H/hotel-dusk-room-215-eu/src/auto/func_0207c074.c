#include "m2c.h"

void func_0206d4ac();
void func_0209cd24();
extern M2C_UNK data_020fb598;

s32 func_0207c074(s32 arg0) {
    func_0206d4ac(arg0);
    *(M2C_UNK *) arg0 = &data_020fb598;
    func_0209cd24(arg0 + 0x328);
    return arg0;
}
