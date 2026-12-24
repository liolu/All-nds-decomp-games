/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02056434();
void func_020534b4();
extern M2C_UNK data_0215e428;

M2C_UNK **func_020563f0(M2C_UNK **arg0) {
    *arg0 = &data_0215e428;
    func_02056434((s32) arg0);
    func_020534b4((s32) arg0);
    return arg0;
}
