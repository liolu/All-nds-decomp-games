/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02056434();
void func_020534b4();
void func_02001498();
extern M2C_UNK data_0215e428;
extern M2C_UNK data_027e0154;

M2C_UNK **func_0205640c(M2C_UNK **arg0) {
    *arg0 = &data_0215e428;
    func_02056434((s32) arg0);
    func_020534b4((s32) arg0);
    func_02001498((s32) &data_027e0154, (s32) arg0);
    return arg0;
}
