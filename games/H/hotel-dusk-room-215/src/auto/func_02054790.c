#include "m2c.h"

void func_01ff9878();
void func_0205d684();
void func_020550d4();
extern M2C_UNK data_020f4028;

s32 func_02054790(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f4028;
    func_01ff9878(arg0 + 4);
    func_0205d684(arg0 + 0x160);
    func_020550d4(arg0);
    return arg0;
}
