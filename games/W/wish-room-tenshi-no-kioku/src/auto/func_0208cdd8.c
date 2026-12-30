#include "m2c.h"

void func_02004f18();
void func_0208e5d0();
void func_0208b1bc();
extern M2C_UNK data_020fa0dc;
extern s32 data_020fdbd4;

s32 func_0208cdd8(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020fa0dc;
    if (data_020fdbd4 != 0) {
        func_02004f18(data_020fdbd4);
        data_020fdbd4 = 0;
    }
    func_0208e5d0(arg0 + 0x84);
    func_0208b1bc(arg0 + 0x64);
    func_02004f18(arg0);
    return arg0;
}
