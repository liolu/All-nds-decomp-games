/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov070_0222e7c4();
void func_020a2a3c();
void func_020a297c();
void func_020a2a28();
void func_020a14b8();
extern M2C_UNK data_ov070_0222fcbc;

s32 func_ov070_0222d88c(s32 arg0) {
    func_ov070_0222e7c4(arg0);
    *(M2C_UNK *) arg0 = &data_ov070_0222fcbc;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a297c(arg0 + 0x40);
    func_020a2a28(arg0 + 0x48);
    func_020a14b8(arg0 + 0x54);
    return arg0;
}
