/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov099_02227b54();
void func_020a2a3c();
void func_ov099_022274f0();
void func_020a297c();
extern M2C_UNK data_ov099_02228930;

s32 func_ov099_02227658(s32 arg0) {
    func_ov099_02227b54(arg0);
    *(M2C_UNK *) arg0 = &data_ov099_02228930;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_ov099_022274f0(arg0 + 0x40);
    func_020a297c(arg0 + 0x90);
    return arg0;
}
