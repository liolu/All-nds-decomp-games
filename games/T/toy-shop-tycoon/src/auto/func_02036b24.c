/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02036b4c();
void func_020271a0();
extern M2C_UNK data_0207d9b0;

M2C_UNK **func_02036b24(M2C_UNK **arg0) {
    *arg0 = &data_0207d9b0;
    func_02036b4c(arg0);
    func_020271a0(arg0);
    return arg0;
}
