/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov044_02225070();
void func_020a2a3c();
void func_020a14b8();
void func_020a297c();
void func_020a2a28();
extern M2C_UNK data_ov044_02225948;

s32 func_ov044_02224b48(s32 arg0) {
    func_ov044_02225070(arg0);
    *(M2C_UNK *) arg0 = &data_ov044_02225948;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a14b8(arg0 + 0x40);
    func_020a297c(arg0 + 0x48);
    func_020a2a28(arg0 + 0x50);
    func_020a2a3c(arg0 + 0x5C, 0, 0);
    return arg0;
}
