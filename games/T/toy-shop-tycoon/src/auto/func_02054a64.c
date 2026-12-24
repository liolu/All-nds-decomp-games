/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02054a8c();
void func_020271a0();
extern M2C_UNK data_020806b4;

M2C_UNK **func_02054a64(M2C_UNK **arg0) {
    *arg0 = &data_020806b4;
    func_02054a8c(arg0);
    func_020271a0(arg0);
    return arg0;
}
