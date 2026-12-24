/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov047_0222599c();
void func_ov047_022259bc();
extern M2C_UNK data_ov047_02226414;

s32 func_ov047_02225980(s32 arg0) {
    func_ov047_0222599c(arg0);
    *(M2C_UNK *) arg0 = &data_ov047_02226414;
    func_ov047_022259bc(arg0 + 8);
    return arg0;
}
