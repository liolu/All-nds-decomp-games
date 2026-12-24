/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov009_02221898();
void func_02148adc();
extern M2C_UNK data_ov009_02223ee0;
extern M2C_UNK func_ov009_02221c08;
extern M2C_UNK func_ov009_02221c24;

s32 func_ov009_02221bd4(s32 arg0) {
    func_ov009_02221898(arg0);
    *(M2C_UNK *) arg0 = &data_ov009_02223ee0;
    func_02148adc(arg0 + 0x1C, 9, 0x24, (s32) &func_ov009_02221c08, /* extra? */ &func_ov009_02221c24);
    return arg0;
}
