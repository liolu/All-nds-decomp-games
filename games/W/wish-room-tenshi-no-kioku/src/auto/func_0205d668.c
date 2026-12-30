#include "m2c.h"

void func_0208c9e8();
void func_01ff9878();
extern M2C_UNK data_020f4704;

s32 func_0205d668(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f4704;
    func_0208c9e8(arg0 + 0x18);
    func_01ff9878(arg0 + 0x2c);
    return arg0;
}
