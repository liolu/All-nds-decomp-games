/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov071_02225814();
void func_020a2a3c();
void func_02148adc();
extern M2C_UNK data_ov071_02226f64;
extern M2C_UNK func_020a794c;
extern M2C_UNK func_ov071_02225134;

s32 func_ov071_022254b4(s32 arg0) {
    func_ov071_02225814(arg0);
    *(M2C_UNK *) arg0 = &data_ov071_02226f64;
    func_020a2a3c(arg0 + 0x3C, 0, 0);
    func_02148adc(arg0 + 0x44, 6, 8, (s32) &func_ov071_02225134, /* extra? */ &func_020a794c);
    return arg0;
}
