#include "m2c.h"

void func_02004f30();
void func_0208e504();
void func_0208b0f0();
extern M2C_UNK data_020f98e8;
extern s32 data_020fd6d4;

s32 func_0208cd0c(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f98e8;
    if (data_020fd6d4 != 0) {
        func_02004f30(data_020fd6d4);
        data_020fd6d4 = 0;
    }
    func_0208e504(arg0 + 0x84);
    func_0208b0f0(arg0 + 0x64);
    func_02004f30(arg0);
    return arg0;
}
