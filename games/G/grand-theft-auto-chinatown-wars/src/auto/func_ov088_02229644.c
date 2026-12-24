/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_02148adc();
void func_020a243c();
extern M2C_UNK data_ov088_0222b364;
extern M2C_UNK func_ov088_02229684;
extern M2C_UNK func_ov088_022296bc;

s32 func_ov088_02229644(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov088_0222b364;
    func_02148adc(arg0 + 0x1C, 2, 0x10C, (s32) &func_ov088_02229684, /* extra? */ &func_ov088_022296bc);
    func_020a243c(arg0 + 0x234);
    return arg0;
}
