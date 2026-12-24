/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_02148adc();
void func_020a243c();
extern M2C_UNK data_ov087_0222c60c;
extern M2C_UNK func_ov087_0222a7a0;
extern M2C_UNK func_ov087_0222a7d8;

s32 func_ov087_0222a760(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov087_0222c60c;
    func_02148adc(arg0 + 0x1C, 2, 0x10C, (s32) &func_ov087_0222a7a0, /* extra? */ &func_ov087_0222a7d8);
    func_020a243c(arg0 + 0x234);
    return arg0;
}
