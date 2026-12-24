/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov105_0222a954();
void func_ov105_0222a974();
extern M2C_UNK data_ov105_0222d01c;

s32 func_ov105_0222a938(s32 arg0) {
    func_ov105_0222a954(arg0);
    *(M2C_UNK *) arg0 = &data_ov105_0222d01c;
    func_ov105_0222a974(arg0 + 8);
    return arg0;
}
