/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov048_02226c3c();
void func_ov048_02226c5c();
extern M2C_UNK data_ov048_02227dd0;

s32 func_ov048_02226c20(s32 arg0) {
    func_ov048_02226c3c(arg0);
    *(M2C_UNK *) arg0 = &data_ov048_02227dd0;
    func_ov048_02226c5c(arg0 + 8);
    return arg0;
}
