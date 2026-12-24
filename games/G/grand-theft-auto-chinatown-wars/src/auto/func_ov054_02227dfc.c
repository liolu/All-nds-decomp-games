/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov054_02227e18();
void func_ov054_02227e38();
extern M2C_UNK data_ov054_022290d0;

s32 func_ov054_02227dfc(s32 arg0) {
    func_ov054_02227e18(arg0);
    *(M2C_UNK *) arg0 = &data_ov054_022290d0;
    func_ov054_02227e38(arg0 + 8);
    return arg0;
}
