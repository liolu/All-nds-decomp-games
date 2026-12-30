#include "m2c.h"

void func_0209bff8();
void func_0208a5c0();
extern M2C_UNK data_020f9f0c;

s32 func_0206bd2c(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f9f0c;
    func_0209bff8(arg0 + 0x4);
    func_0208a5c0(arg0 + 0x38);
    return arg0;
}
