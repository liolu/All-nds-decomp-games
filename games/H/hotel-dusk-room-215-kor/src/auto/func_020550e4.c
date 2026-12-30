#include "m2c.h"

void func_01ff9878();
void func_0205dff0();
void func_02055a28();
extern M2C_UNK data_020f44b4;

s32 func_020550e4(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f44b4;
    func_01ff9878(arg0 + 4);
    func_0205dff0(arg0 + 0x160);
    func_02055a28(arg0);
    return arg0;
}
