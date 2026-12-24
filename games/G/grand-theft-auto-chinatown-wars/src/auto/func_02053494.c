/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020537f4();
void func_02001498();
extern M2C_UNK data_0215e3c8;
extern M2C_UNK data_027e0154;

M2C_UNK **func_02053494(M2C_UNK **arg0) {
    *arg0 = &data_0215e3c8;
    func_020537f4((s32) arg0);
    func_02001498((s32) &data_027e0154, (s32) arg0);
    return arg0;
}
