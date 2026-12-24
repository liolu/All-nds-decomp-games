#include "m2c.h"

void func_02054fc0();
void func_020550d4();
void func_0205d6a8();
s32 func_01ff987c();
void func_02004f30();
extern M2C_UNK data_020f4028;

s32 func_020547fc(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f4028;
    func_02054fc0(arg0);
    func_020550d4(arg0);
    func_0205d6a8(arg0 + 0x160);
    func_01ff987c(arg0 + 4);
    func_02004f30(arg0);
    return arg0;
}
