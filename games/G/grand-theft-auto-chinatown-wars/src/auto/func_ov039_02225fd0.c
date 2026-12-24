/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov039_02225fec();
void func_ov039_0222600c();
extern M2C_UNK data_ov039_02227694;

s32 func_ov039_02225fd0(s32 arg0) {
    func_ov039_02225fec(arg0);
    *(M2C_UNK *) arg0 = &data_ov039_02227694;
    func_ov039_0222600c(arg0 + 8);
    return arg0;
}
