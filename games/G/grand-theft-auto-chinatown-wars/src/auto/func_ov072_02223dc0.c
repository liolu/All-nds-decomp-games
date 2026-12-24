/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov072_0222422c();
void func_020a297c();
void func_020a2a3c();
extern M2C_UNK data_ov072_02224b58;

s32 func_ov072_02223dc0(s32 arg0) {
    func_ov072_0222422c(arg0);
    *(M2C_UNK *) arg0 = &data_ov072_02224b58;
    func_020a297c(arg0 + 0x38);
    func_020a2a3c(arg0 + 0x44, 0, 0);
    return arg0;
}
