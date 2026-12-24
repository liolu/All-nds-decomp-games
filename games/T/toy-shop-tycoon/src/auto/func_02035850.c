/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_0201f2c0();
extern M2C_UNK data_0207da0c;

s32 func_02035850(s32 arg0) {
    func_0201f2c0(arg0 + 4);
    *(M2C_UNK *) arg0 = &data_0207da0c;
    return arg0;
}
