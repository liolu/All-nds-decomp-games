/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov009_02221898();
void func_02148adc();
extern M2C_UNK data_ov009_02223be0;
extern M2C_UNK func_ov009_02221c8c;
extern M2C_UNK func_ov009_02221c98;

s32 func_ov009_02221c58(s32 arg0) {
    func_ov009_02221898(arg0);
    *(M2C_UNK *) arg0 = &data_ov009_02223be0;
    func_02148adc(arg0 + 0x1C, 4, 8, (s32) &func_ov009_02221c8c, /* extra? */ &func_ov009_02221c98);
    return arg0;
}
