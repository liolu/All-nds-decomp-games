/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov085_02227f5c();
void func_ov085_02227f7c();
extern M2C_UNK data_ov085_0222a230;

s32 func_ov085_02227f40(s32 arg0) {
    func_ov085_02227f5c(arg0);
    *(M2C_UNK *) arg0 = &data_ov085_0222a230;
    func_ov085_02227f7c(arg0 + 8);
    return arg0;
}
