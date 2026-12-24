/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov000_02213a44();
void func_020a2a3c();
void func_020b45e4();
extern M2C_UNK data_ov000_02217bd8;

s32 func_ov000_022132b0(s32 arg0) {
    func_ov000_02213a44(arg0);
    *(M2C_UNK *) arg0 = &data_ov000_02217bd8;
    func_020a2a3c(arg0 + 0x3C, 0, 0);
    func_020b45e4(arg0 + 0x44);
    return arg0;
}
