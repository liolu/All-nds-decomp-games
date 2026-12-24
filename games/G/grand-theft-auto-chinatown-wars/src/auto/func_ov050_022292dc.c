/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov050_02229864();
void func_02148adc();
void func_020a2a3c();
void func_ov050_02220d04();
extern M2C_UNK data_ov050_0222bf88;
extern M2C_UNK func_020a6ac4;
extern M2C_UNK func_020a6bcc;
extern M2C_UNK func_020a7d34;
extern M2C_UNK func_ov050_02229364;
extern M2C_UNK func_ov050_02229378;
extern M2C_UNK func_ov050_022293bc;

s32 func_ov050_022292dc(s32 arg0) {
    func_ov050_02229864(arg0);
    *(M2C_UNK *) arg0 = &data_ov050_0222bf88;
    func_02148adc(arg0 + 0x38, 2, 8, (s32) &func_020a6ac4, /* extra? */ &func_020a6bcc);
    func_02148adc(arg0 + 0x48, 2, 8, (s32) &func_ov050_02229364, /* extra? */ &func_020a7d34);
    func_020a2a3c(arg0 + 0x58, 0, 0);
    func_020a2a3c(arg0 + 0x60, 0, 0);
    func_ov050_02220d04(arg0 + 0x6C);
    func_02148adc(arg0 + 0x74, 2, 0x48, (s32) &func_ov050_02229378, /* extra? */ &func_ov050_022293bc);
    return arg0;
}
