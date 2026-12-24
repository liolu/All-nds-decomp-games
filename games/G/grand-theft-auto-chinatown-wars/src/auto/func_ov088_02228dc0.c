/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov088_0222998c();
void func_020a2a28();
void func_020a297c();
void func_020a2a3c();
extern M2C_UNK data_ov088_0222b054;

s32 func_ov088_02228dc0(s32 arg0) {
    func_ov088_0222998c(arg0);
    *(M2C_UNK *) arg0 = &data_ov088_0222b054;
    func_020a2a28(arg0 + 0x3C);
    func_020a297c(arg0 + 0x44);
    func_020a297c(arg0 + 0x4C);
    func_020a2a3c(arg0 + 0x5C, 0, 0);
    func_020a2a3c(arg0 + 0x64, 0, 0);
    return arg0;
}
