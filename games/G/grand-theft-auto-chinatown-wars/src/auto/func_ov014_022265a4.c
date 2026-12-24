/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a1984();
void func_020b5a6c();
extern M2C_UNK data_ov014_02227fd8;

s32 func_ov014_022265a4(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov014_02227fd8;
    func_020a1984(arg0 + 0x38);
    func_020b5a6c(arg0 + 0x48);
    return arg0;
}
