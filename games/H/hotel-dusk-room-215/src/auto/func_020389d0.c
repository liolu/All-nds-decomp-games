#include "m2c.h"

void func_0202fb7c();
void func_02037d38();
extern M2C_UNK data_020f10a0;

s32 func_020389d0(s32 arg0) {
    func_0202fb7c(arg0);
    *(M2C_UNK *) arg0 = &data_020f10a0;
    func_02037d38(arg0 + 0x348);
    return arg0;
}
