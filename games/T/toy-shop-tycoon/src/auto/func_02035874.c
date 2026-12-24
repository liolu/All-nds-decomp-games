/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02035850();
void func_0201e724();
extern M2C_UNK data_0207da84;

s32 func_02035874(s32 arg0, s32 arg1) {
    func_02035850(arg0);
    *(M2C_UNK *) arg0 = &data_0207da84;
    func_0201e724(arg0 + 0x14, arg1);
    return arg0;
}
