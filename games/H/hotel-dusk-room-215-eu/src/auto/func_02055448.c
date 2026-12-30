#include "m2c.h"

void func_01ff9878();
void func_0205e338();
void func_02055d8c();
extern M2C_UNK data_020f6740;

s32 func_02055448(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f6740;
    func_01ff9878(arg0 + 4);
    func_0205e338(arg0 + 0x160);
    func_02055d8c(arg0);
    return arg0;
}
