#include "m2c.h"

void func_020d0504();
s32 func_02008524();
void func_0208cfc8();
extern M2C_UNK data_020fa178;
extern M2C_UNK data_020fdd2c;

void func_0208d25c(s32 arg0, s32 arg1) {
    s32 sp0[16];

    func_020d0504(sp0, &data_020fa178, arg1, arg0 + 4);
    func_0208cfc8(arg0, func_02008524(&data_020fdd2c, sp0, 0, 1));
}
