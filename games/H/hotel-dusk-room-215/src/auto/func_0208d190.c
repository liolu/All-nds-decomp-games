#include "m2c.h"

void func_020d0218();
s32 func_0200853c();
void func_0208cefc();
extern M2C_UNK data_020f9984;
extern M2C_UNK data_020fd818;

void func_0208d190(s32 arg0, s32 arg1) {
    s32 sp0[16];

    func_020d0218(sp0, &data_020f9984, arg1, arg0 + 4);
    func_0208cefc(arg0, func_0200853c(&data_020fd818, sp0, 0, 1));
}
