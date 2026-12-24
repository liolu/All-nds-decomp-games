/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov013_0222750c();
void func_ov013_0222752c();
extern M2C_UNK data_ov013_02229410;

s32 func_ov013_022274f0(s32 arg0) {
    func_ov013_0222750c(arg0);
    *(M2C_UNK *) arg0 = &data_ov013_02229410;
    func_ov013_0222752c(arg0 + 8);
    return arg0;
}
