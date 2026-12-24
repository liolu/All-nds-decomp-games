/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov098_0222cdc4();
void func_02148adc();
void func_020a2a3c();
extern M2C_UNK data_ov098_0222ebe0;
extern M2C_UNK func_020a14b8;
extern M2C_UNK func_020a17c8;

s32 func_ov098_0222ba3c(s32 arg0) {
    func_ov098_0222cdc4(arg0);
    *(M2C_UNK *) arg0 = &data_ov098_0222ebe0;
    func_02148adc(arg0 + 0x38, 2, 8, (s32) &func_020a14b8, /* extra? */ &func_020a17c8);
    func_020a2a3c(arg0 + 0x48, 0, 0);
    return arg0;
}
