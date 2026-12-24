#include "m2c.h"

void func_0208f8e4();
void func_020dbb00();
void func_02004f30();
extern M2C_UNK data_020f9f0c;
extern M2C_UNK func_0208fe7c;

s32 func_0208f8a4(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f9f0c;
    func_0208f8e4(arg0);
    func_020dbb00(arg0 + 4, 8, 0x1C, &func_0208fe7c);
    func_02004f30(arg0);
    return arg0;
}
