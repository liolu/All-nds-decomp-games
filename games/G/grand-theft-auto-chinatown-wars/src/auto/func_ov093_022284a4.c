/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov093_02229114();
void func_020a2a28();
void func_020a297c();
void func_ov093_02220d08();
void func_020a14b8();
void func_020a2a3c();
extern M2C_UNK data_ov093_0222aac0;

s32 func_ov093_022284a4(s32 arg0) {
    func_ov093_02229114(arg0);
    *(M2C_UNK *) arg0 = &data_ov093_0222aac0;
    func_020a2a28(arg0 + 0x38);
    func_020a297c(arg0 + 0x40);
    func_020a297c(arg0 + 0x48);
    func_020a297c(arg0 + 0x50);
    func_ov093_02220d08(arg0 + 0x58);
    func_020a14b8(arg0 + 0x60);
    func_020a2a3c(arg0 + 0x6C, 0, 0);
    func_020a2a3c(arg0 + 0x74, 0, 0);
    return arg0;
}
