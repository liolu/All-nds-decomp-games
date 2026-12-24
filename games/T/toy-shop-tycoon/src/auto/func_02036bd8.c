/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02036c00();
void func_020271a0();
extern M2C_UNK data_0207d9c0;

M2C_UNK **func_02036bd8(M2C_UNK **arg0) {
    *arg0 = &data_0207d9c0;
    func_02036c00(arg0);
    func_020271a0(arg0);
    return arg0;
}
