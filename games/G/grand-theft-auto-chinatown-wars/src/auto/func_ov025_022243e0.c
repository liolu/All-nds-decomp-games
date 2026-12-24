/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov025_022243fc();
void func_ov025_0222441c();
extern M2C_UNK data_ov025_02225468;

s32 func_ov025_022243e0(s32 arg0) {
    func_ov025_022243fc(arg0);
    *(M2C_UNK *) arg0 = &data_ov025_02225468;
    func_ov025_0222441c(arg0 + 8);
    return arg0;
}
