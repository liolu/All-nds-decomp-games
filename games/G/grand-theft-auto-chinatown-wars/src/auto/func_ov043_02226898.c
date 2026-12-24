/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov043_02226e84();
void func_020a297c();
void func_020a2a3c();
extern M2C_UNK data_ov043_022279d8;

s32 func_ov043_02226898(s32 arg0) {
    func_ov043_02226e84(arg0);
    *(M2C_UNK *) arg0 = &data_ov043_022279d8;
    func_020a297c(arg0 + 0x3C);
    func_020a2a3c(arg0 + 0x48, 0, 0);
    return arg0;
}
