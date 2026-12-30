#include "m2c.h"

void func_01ff9878();
void func_0205a91c();
void func_0205a8d8();
void func_0205a9ac();
s32 func_02089acc();
extern M2C_UNK data_020f4848;

s32 func_020590e0(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f4848;
    func_01ff9878(arg0 + 0xB4);
    func_0205a91c(arg0 + 0x34C);
    func_0205a8d8(arg0 + 0x364);
    func_0205a9ac(arg0 + 0x390);
    func_02089acc(arg0 + 0x3BC);
    return arg0;
}
