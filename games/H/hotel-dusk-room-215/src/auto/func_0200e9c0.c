#include "m2c.h"

void func_0205aaa4();
void func_0200ef98();
extern M2C_UNK data_020ea5d8;

s32 func_0200e9c0(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020ea5d8;
    func_0205aaa4(arg0 + 0x2C);
    func_0200ef98(arg0 + 0xA0);
    return arg0;
}
