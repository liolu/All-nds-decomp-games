#include "m2c.h"

void func_0209bf5c();
void func_02089acc();
extern M2C_UNK data_020f7990;

s32 func_0206b9ec(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f7990;
    func_0209bf5c(arg0 + 0x4);
    func_02089acc(arg0 + 0x38);
    return arg0;
}
