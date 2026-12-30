#include "m2c.h"

void func_0208e130();
void func_01ff9878();
extern M2C_UNK data_020f7104;

s32 func_0205de9c(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f7104;
    func_0208e130(arg0 + 0x18);
    func_01ff9878(arg0 + 0x2c);
    return arg0;
}
