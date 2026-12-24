/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov009_02221898();
void func_020b8d1c();
void func_02148adc();
extern M2C_UNK data_ov009_02223f60;
extern M2C_UNK func_ov009_02221d00;
extern M2C_UNK func_ov009_02221d24;

s32 func_ov009_02221cc4(s32 arg0) {
    func_ov009_02221898(arg0);
    *(M2C_UNK *) arg0 = &data_ov009_02223f60;
    func_020b8d1c(arg0 + 0x2C);
    func_02148adc(arg0 + 0x34, 4, 0x2C, (s32) &func_ov009_02221d00, /* extra? */ &func_ov009_02221d24);
    return arg0;
}
