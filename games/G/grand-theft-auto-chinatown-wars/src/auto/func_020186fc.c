/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02018780();
void func_02001870();
extern M2C_UNK data_02158bbc;

M2C_UNK **func_020186fc(M2C_UNK **arg0) {
    *arg0 = &data_02158bbc;
    func_02018780((s32) arg0);
    func_02001870((s32) arg0);
    return arg0;
}
