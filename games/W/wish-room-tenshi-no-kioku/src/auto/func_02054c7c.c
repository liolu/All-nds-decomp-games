#include "m2c.h"

void func_02055440();
void func_02055554();
void func_0205db28();
s32 func_01ff987c();
void func_02004f18();
extern M2C_UNK data_020f3d40;

s32 func_02054c7c(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f3d40;
    func_02055440(arg0);
    func_02055554(arg0);
    func_0205db28(arg0 + 0x160);
    func_01ff987c(arg0 + 4);
    func_02004f18(arg0);
    return arg0;
}
