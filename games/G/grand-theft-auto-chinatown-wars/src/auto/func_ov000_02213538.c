/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_02148adc();
extern M2C_UNK data_ov000_02217890;
extern M2C_UNK func_ov000_0221356c;
extern M2C_UNK func_ov000_022135c4;

s32 func_ov000_02213538(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov000_02217890;
    func_02148adc(arg0 + 0x20, 6, 0x68, (s32) &func_ov000_0221356c, /* extra? */ &func_ov000_022135c4);
    return arg0;
}
