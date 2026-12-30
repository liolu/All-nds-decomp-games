#include "m2c.h"

void func_02055c78();
void func_02055d8c();
void func_0205e35c();
s32 func_01ff987c();
extern M2C_UNK data_020f6740;

s32 func_0205547c(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f6740;
    func_02055c78(arg0);
    func_02055d8c(arg0);
    func_0205e35c(arg0 + 0x160);
    func_01ff987c(arg0 + 4);
    return arg0;
}
