/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov018_02225fc4();
void func_ov018_02225fe4();
extern M2C_UNK data_ov018_02227448;

s32 func_ov018_02225fa8(s32 arg0) {
    func_ov018_02225fc4(arg0);
    *(M2C_UNK *) arg0 = &data_ov018_02227448;
    func_ov018_02225fe4(arg0 + 8);
    return arg0;
}
