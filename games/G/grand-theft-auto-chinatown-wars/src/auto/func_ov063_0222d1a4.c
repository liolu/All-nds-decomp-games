/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov063_0222d1c0();
void func_ov063_0222d1e0();
extern M2C_UNK data_ov063_0222f428;

s32 func_ov063_0222d1a4(s32 arg0) {
    func_ov063_0222d1c0(arg0);
    *(M2C_UNK *) arg0 = &data_ov063_0222f428;
    func_ov063_0222d1e0(arg0 + 8);
    return arg0;
}
