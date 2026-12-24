#include "m2c.h"

void func_0208cc1c();
void func_0208b0dc();
extern M2C_UNK data_020f9e78;

s32 func_0208e3cc(s32 arg0) {
    func_0208cc1c(arg0);
    *(M2C_UNK *) arg0 = &data_020f9e78;
    func_0208b0dc(arg0 + 0x11B4);
    return arg0;
}
