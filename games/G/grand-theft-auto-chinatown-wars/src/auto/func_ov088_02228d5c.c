/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov088_0222998c();
void func_020a14b8();
void func_020a2a3c();
extern M2C_UNK data_ov088_0222b08c;

s32 func_ov088_02228d5c(s32 arg0) {
    func_ov088_0222998c(arg0);
    *(M2C_UNK *) arg0 = &data_ov088_0222b08c;
    func_020a14b8(arg0 + 0x38);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    func_020a2a3c(arg0 + 0x48, 0, 0);
    return arg0;
}
