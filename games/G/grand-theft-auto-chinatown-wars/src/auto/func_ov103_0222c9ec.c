/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov103_0222d6d0();
void func_020a2a3c();
void func_020a297c();
void func_020a14b8();
extern M2C_UNK data_ov103_0222ef1c;

s32 func_ov103_0222c9ec(s32 arg0) {
    func_ov103_0222d6d0(arg0);
    *(M2C_UNK *) arg0 = &data_ov103_0222ef1c;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a297c(arg0 + 0x40);
    func_020a14b8(arg0 + 0x48);
    return arg0;
}
