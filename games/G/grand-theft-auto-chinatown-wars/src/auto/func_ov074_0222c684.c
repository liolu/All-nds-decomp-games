/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov074_0222d704();
void func_020a2a3c();
void func_020a297c();
extern M2C_UNK data_ov074_0222f588;

s32 func_ov074_0222c684(s32 arg0) {
    func_ov074_0222d704(arg0);
    *(M2C_UNK *) arg0 = &data_ov074_0222f588;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    func_020a297c(arg0 + 0x48);
    func_020a297c(arg0 + 0x50);
    func_020a297c(arg0 + 0x58);
    return arg0;
}
