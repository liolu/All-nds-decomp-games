/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov093_02229114();
void func_020a2a3c();
void func_020a297c();
void func_ov093_02220d08();
extern M2C_UNK data_ov093_0222aa88;

s32 func_ov093_0222854c(s32 arg0) {
    func_ov093_02229114(arg0);
    *(M2C_UNK *) arg0 = &data_ov093_0222aa88;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a297c(arg0 + 0x40);
    func_020a297c(arg0 + 0x48);
    func_020a297c(arg0 + 0x50);
    func_ov093_02220d08(arg0 + 0x58);
    func_ov093_02220d08(arg0 + 0x60);
    return arg0;
}
