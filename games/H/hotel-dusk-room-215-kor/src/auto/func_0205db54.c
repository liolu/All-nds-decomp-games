#include "m2c.h"

void func_0208e184();
void func_01ff9878();
extern M2C_UNK data_020f4d30;

s32 func_0205db54(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f4d30;
    func_0208e184(arg0 + 0x18);
    func_01ff9878(arg0 + 0x2c);
    return arg0;
}
