/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02038dac();
void func_020271a0();
extern M2C_UNK data_0207e048;

M2C_UNK **func_02038d84(M2C_UNK **arg0) {
    *arg0 = &data_0207e048;
    func_02038dac(arg0);
    func_020271a0(arg0);
    return arg0;
}
