/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov066_02226f10();
void func_020a2a3c();
extern M2C_UNK data_ov066_02227f78;

s32 func_ov066_02226b94(s32 arg0) {
    func_ov066_02226f10(arg0);
    *(M2C_UNK *) arg0 = &data_ov066_02227f78;
    func_020a2a3c(arg0 + 0x3C, 0, 0);
    return arg0;
}
