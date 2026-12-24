/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200b4b0();
void func_020094cc();
extern M2C_UNK data_02158c9c;

M2C_UNK **func_0200b43c(M2C_UNK **arg0) {
    *arg0 = &data_02158c9c;
    func_0200b4b0((s32) arg0);
    func_020094cc((s32) arg0);
    return arg0;
}
