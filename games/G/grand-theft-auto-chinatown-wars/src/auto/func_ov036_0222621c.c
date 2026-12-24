/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov036_02226238();
void func_ov036_02226258();
extern M2C_UNK data_ov036_02227cc8;

s32 func_ov036_0222621c(s32 arg0) {
    func_ov036_02226238(arg0);
    *(M2C_UNK *) arg0 = &data_ov036_02227cc8;
    func_ov036_02226258(arg0 + 8);
    return arg0;
}
