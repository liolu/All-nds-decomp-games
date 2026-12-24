/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov094_02225250();
void func_ov094_02225270();
extern M2C_UNK data_ov094_02226690;

s32 func_ov094_02225234(s32 arg0) {
    func_ov094_02225250(arg0);
    *(M2C_UNK *) arg0 = &data_ov094_02226690;
    func_ov094_02225270(arg0 + 8);
    return arg0;
}
