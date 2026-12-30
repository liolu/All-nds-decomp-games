#include "m2c.h"

void func_0208cce8();
void func_0208b1a8();
extern M2C_UNK data_020fa66c;

s32 func_0208e498(s32 arg0) {
    func_0208cce8(arg0);
    *(M2C_UNK *) arg0 = &data_020fa66c;
    func_0208b1a8(arg0 + 0x11B4);
    return arg0;
}
