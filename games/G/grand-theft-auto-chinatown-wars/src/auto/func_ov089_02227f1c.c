/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov089_02228b7c();
void func_020a2a3c();
void func_ov089_02227c30();
extern M2C_UNK data_ov089_0222a590;

s32 func_ov089_02227f1c(s32 arg0) {
    func_ov089_02228b7c(arg0);
    *(M2C_UNK *) arg0 = &data_ov089_0222a590;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_ov089_02227c30(arg0 + 0x40);
    return arg0;
}
