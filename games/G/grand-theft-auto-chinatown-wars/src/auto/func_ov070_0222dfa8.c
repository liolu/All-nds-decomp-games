/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020aab48();
void func_020a2a28();
void func_020a2a3c();
extern M2C_UNK data_ov070_0222ff5c;

s32 func_ov070_0222dfa8(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov070_0222ff5c;
    func_020aab48(arg0 + 0x1C);
    func_020a2a28(arg0 + 0x20);
    func_020a2a3c(arg0 + 0x28, 0, 0);
    func_020a2a3c(arg0 + 0x30, 0, 0);
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    func_020a2a3c(arg0 + 0x48, 0, 0);
    return arg0;
}
