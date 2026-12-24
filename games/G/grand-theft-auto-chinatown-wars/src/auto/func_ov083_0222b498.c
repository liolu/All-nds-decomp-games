/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov083_0222c464();
void func_020a297c();
void func_02148adc();
void func_020a2a3c();
extern M2C_UNK data_ov083_0222e048;
extern M2C_UNK func_02016c68;

s32 func_ov083_0222b498(s32 arg0) {
    func_ov083_0222c464(arg0);
    *(M2C_UNK *) arg0 = &data_ov083_0222e048;
    func_020a297c(arg0 + 0x3C);
    func_020a297c(arg0 + 0x44);
    func_02148adc(arg0 + 0x4C, 2, 8, (s32) func_020a297c, /* extra? */ &func_02016c68);
    func_020a2a3c(arg0 + 0x5C, 0, 0);
    return arg0;
}
