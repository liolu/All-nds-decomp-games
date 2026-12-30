#include "m2c.h"

void func_0209a4bc();
void func_020891fc();
extern M2C_UNK data_020f7fac;

s32 func_0206b270(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f7fac;
    func_0209a4bc(arg0 + 0x4);
    func_020891fc(arg0 + 0x38);
    return arg0;
}
