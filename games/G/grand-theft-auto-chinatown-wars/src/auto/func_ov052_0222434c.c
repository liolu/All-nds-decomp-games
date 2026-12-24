/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov052_02224368();
void func_ov052_02224388();
extern M2C_UNK data_ov052_02225b20;

s32 func_ov052_0222434c(s32 arg0) {
    func_ov052_02224368(arg0);
    *(M2C_UNK *) arg0 = &data_ov052_02225b20;
    func_ov052_02224388(arg0 + 8);
    return arg0;
}
