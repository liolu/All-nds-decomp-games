#include "m2c.h"

void func_02055c78();
void func_02055d8c();
void func_0205e35c();
s32 func_01ff987c();
void func_02004fc4();
extern M2C_UNK data_020f6740;

s32 func_020554b4(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f6740;
    func_02055c78(arg0);
    func_02055d8c(arg0);
    func_0205e35c(arg0 + 0x160);
    func_01ff987c(arg0 + 4);
    func_02004fc4(arg0);
    return arg0;
}
