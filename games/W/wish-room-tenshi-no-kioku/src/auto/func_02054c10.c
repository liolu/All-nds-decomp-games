#include "m2c.h"

void func_01ff9878();
void func_0205db04();
void func_02055554();
extern M2C_UNK data_020f3d40;

s32 func_02054c10(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f3d40;
    func_01ff9878(arg0 + 4);
    func_0205db04(arg0 + 0x160);
    func_02055554(arg0);
    return arg0;
}
