/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020aa740();
void func_02148adc();
void func_ov000_0221297c();
extern M2C_UNK data_ov000_022172a8;
extern M2C_UNK func_ov000_0221295c;
extern M2C_UNK func_ov000_0221296c;

s32 func_ov000_02212914(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov000_022172a8;
    func_020aa740(arg0 + 0x1C);
    func_02148adc(arg0 + 0x28, 0xF, 0x70, (s32) &func_ov000_0221295c, /* extra? */ &func_ov000_0221296c);
    func_ov000_0221297c(arg0 + 0x6BC);
    return arg0;
}
