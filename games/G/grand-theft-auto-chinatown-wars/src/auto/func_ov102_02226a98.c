/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov102_02226ab4();
void func_ov102_02226ad4();
extern M2C_UNK data_ov102_022285ec;

s32 func_ov102_02226a98(s32 arg0) {
    func_ov102_02226ab4(arg0);
    *(M2C_UNK *) arg0 = &data_ov102_022285ec;
    func_ov102_02226ad4(arg0 + 8);
    return arg0;
}
