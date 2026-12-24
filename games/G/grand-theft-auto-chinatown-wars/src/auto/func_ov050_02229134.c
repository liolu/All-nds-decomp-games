/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov050_02229864();
void func_020a2a28();
void func_ov050_02228f40();
void func_020a2a3c();
extern M2C_UNK data_ov050_0222c068;

s32 func_ov050_02229134(s32 arg0) {
    func_ov050_02229864(arg0);
    *(M2C_UNK *) arg0 = &data_ov050_0222c068;
    func_020a2a28(arg0 + 0x38);
    func_ov050_02228f40(arg0 + 0x40);
    func_020a2a3c(arg0 + 0x50, 0, 0);
    return arg0;
}
