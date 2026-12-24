/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov098_0222b864();
void func_ov098_0222b884();
extern M2C_UNK data_ov098_0222eac8;

s32 func_ov098_0222b848(s32 arg0) {
    func_ov098_0222b864(arg0);
    *(M2C_UNK *) arg0 = &data_ov098_0222eac8;
    func_ov098_0222b884(arg0 + 8);
    return arg0;
}
