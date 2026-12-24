/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov050_02229864();
void func_020a2a3c();
extern M2C_UNK data_ov050_0222c0d8;

s32 func_ov050_022295d8(s32 arg0) {
    func_ov050_02229864(arg0);
    *(M2C_UNK *) arg0 = &data_ov050_0222c0d8;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    return arg0;
}
