/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02036240();
void func_0201e724();
extern M2C_UNK data_0207f1e0;

s32 func_02036298(s32 arg0, s32 arg1, s32 arg2) {
    func_02036240(arg0, arg2);
    *(M2C_UNK *) arg0 = &data_0207f1e0;
    func_0201e724(arg0 + 0x18, arg1);
    return arg0;
}
