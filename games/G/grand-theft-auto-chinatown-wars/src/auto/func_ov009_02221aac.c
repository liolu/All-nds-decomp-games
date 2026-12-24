/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov009_02221898();
void func_02148adc();
extern M2C_UNK data_ov009_02223ca0;
extern M2C_UNK func_ov009_02221ae0;
extern M2C_UNK func_ov009_02221b04;

s32 func_ov009_02221aac(s32 arg0) {
    func_ov009_02221898(arg0);
    *(M2C_UNK *) arg0 = &data_ov009_02223ca0;
    func_02148adc(arg0 + 0x1C, 8, 0x30, (s32) &func_ov009_02221ae0, /* extra? */ &func_ov009_02221b04);
    return arg0;
}
