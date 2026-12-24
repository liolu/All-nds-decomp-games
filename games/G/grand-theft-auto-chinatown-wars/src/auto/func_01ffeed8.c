/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02041274();
extern M2C_UNK data_0215ae00;

M2C_UNK **func_01ffeed8(M2C_UNK **arg0) {
    *arg0 = &data_0215ae00;
    func_02041274((s32) arg0);
    return arg0;
}
