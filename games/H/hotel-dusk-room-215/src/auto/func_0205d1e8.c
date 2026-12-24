#include "m2c.h"

void func_0208c91c();
void func_01ff9878();
extern M2C_UNK data_020f49ec;

s32 func_0205d1e8(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f49ec;
    func_0208c91c(arg0 + 0x18);
    func_01ff9878(arg0 + 0x2c);
    return arg0;
}
