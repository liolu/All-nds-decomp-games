#include "m2c.h"

void func_02054fc0();
void func_020550d4();
void func_0205d6a8();
s32 func_01ff987c();
extern M2C_UNK data_020f4028;

s32 func_020547c4(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f4028;
    func_02054fc0(arg0);
    func_020550d4(arg0);
    func_0205d6a8(arg0 + 0x160);
    func_01ff987c(arg0 + 4);
    return arg0;
}
