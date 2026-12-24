/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov097_0222df20();
void func_ov097_0222df40();
extern M2C_UNK data_ov097_02230efc;

s32 func_ov097_0222df04(s32 arg0) {
    func_ov097_0222df20(arg0);
    *(M2C_UNK *) arg0 = &data_ov097_02230efc;
    func_ov097_0222df40(arg0 + 8);
    return arg0;
}
