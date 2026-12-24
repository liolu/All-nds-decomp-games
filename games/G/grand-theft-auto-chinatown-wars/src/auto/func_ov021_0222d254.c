/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020b5a6c();
extern M2C_UNK data_ov021_02232414;

s32 func_ov021_0222d254(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov021_02232414;
    func_020b5a6c(arg0 + 0x1C);
    return arg0;
}
