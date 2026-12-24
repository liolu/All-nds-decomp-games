/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov101_0222a14c();
void func_ov101_0222a16c();
extern M2C_UNK data_ov101_0222c764;

s32 func_ov101_0222a130(s32 arg0) {
    func_ov101_0222a14c(arg0);
    *(M2C_UNK *) arg0 = &data_ov101_0222c764;
    func_ov101_0222a16c(arg0 + 8);
    return arg0;
}
