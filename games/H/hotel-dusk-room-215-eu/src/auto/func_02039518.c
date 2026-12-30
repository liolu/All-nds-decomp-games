#include "m2c.h"

void func_020306c0();
void func_02038880();
extern M2C_UNK data_020f3778;

s32 func_02039518(s32 arg0) {
    func_020306c0(arg0);
    *(M2C_UNK *) arg0 = &data_020f3778;
    func_02038880(arg0 + 0x348);
    return arg0;
}
