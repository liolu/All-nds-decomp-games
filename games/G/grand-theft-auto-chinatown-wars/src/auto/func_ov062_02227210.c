/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov062_0222722c();
void func_ov062_0222724c();
extern M2C_UNK data_ov062_02229138;

s32 func_ov062_02227210(s32 arg0) {
    func_ov062_0222722c(arg0);
    *(M2C_UNK *) arg0 = &data_ov062_02229138;
    func_ov062_0222724c(arg0 + 8);
    return arg0;
}
