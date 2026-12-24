/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02066aec();
void func_02053b1c();
void func_02001498();
extern M2C_UNK data_0215e76c;
extern M2C_UNK data_027e0154;

M2C_UNK **func_02066950(M2C_UNK **arg0) {
    *arg0 = &data_0215e76c;
    func_02066aec((s32) arg0);
    func_02053b1c((s32) arg0);
    func_02001498((s32) &data_027e0154, (s32) arg0);
    return arg0;
}
