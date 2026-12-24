/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov081_02227e7c();
void func_020a2a3c();
extern M2C_UNK data_ov081_02228c9c;

s32 func_ov081_02227898(s32 arg0) {
    func_ov081_02227e7c(arg0);
    *(M2C_UNK *) arg0 = &data_ov081_02228c9c;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    return arg0;
}
