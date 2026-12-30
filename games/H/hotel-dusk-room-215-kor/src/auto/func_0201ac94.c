#include "m2c.h"

void func_02089acc();
void func_0201c03c();
extern M2C_UNK data_020ed074;

s32 func_0201ac94(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020ed074;
    func_02089acc(arg0 + 0x28);
    func_0201c03c(arg0 + 0x184);
    return arg0;
}
