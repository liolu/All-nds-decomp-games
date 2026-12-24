/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02057ddc();
void func_02053b1c();
extern M2C_UNK data_0215e628;

M2C_UNK **func_02057d54(M2C_UNK **arg0) {
    *arg0 = &data_0215e628;
    func_02057ddc((s32) arg0);
    func_02053b1c((s32) arg0);
    return arg0;
}
