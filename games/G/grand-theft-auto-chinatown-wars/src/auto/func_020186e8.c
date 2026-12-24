/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02018780();
extern M2C_UNK data_02158bbc;

M2C_UNK **func_020186e8(M2C_UNK **arg0) {
    *arg0 = &data_02158bbc;
    func_02018780((s32) arg0);
    return arg0;
}
