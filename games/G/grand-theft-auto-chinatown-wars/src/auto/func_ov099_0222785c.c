/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov099_02227788();
extern M2C_UNK data_ov099_02228738;

s32 func_ov099_0222785c(s32 arg0) {
    func_020af2dc(arg0);
    func_ov099_02227788(arg0 + 0x1C);
    *(M2C_UNK *) arg0 = &data_ov099_02228738;
    return arg0;
}
