/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov089_02227cc4();
void func_ov089_02227ce4();
extern M2C_UNK data_ov089_0222a37c;

s32 func_ov089_02227ca8(s32 arg0) {
    func_ov089_02227cc4(arg0);
    *(M2C_UNK *) arg0 = &data_ov089_0222a37c;
    func_ov089_02227ce4(arg0 + 8);
    return arg0;
}
