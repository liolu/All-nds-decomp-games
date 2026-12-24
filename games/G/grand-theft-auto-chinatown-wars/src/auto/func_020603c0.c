/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020603dc();
void func_02001870();
extern M2C_UNK data_0215e1fc;

M2C_UNK **func_020603c0(M2C_UNK **arg0) {
    *arg0 = &data_0215e1fc;
    func_020603dc((s32) arg0);
    func_02001870((s32) arg0);
    return arg0;
}
