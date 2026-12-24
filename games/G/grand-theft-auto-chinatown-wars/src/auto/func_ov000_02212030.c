/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov000_02212074();
void func_02148adc();
void func_ov000_0221201c();
extern M2C_UNK data_ov000_02217628;
extern M2C_UNK func_ov000_022117c0;
extern M2C_UNK func_ov000_02212094;

s32 func_ov000_02212030(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov000_02217628;
    func_ov000_02212074(arg0 + 0x1C);
    func_02148adc(arg0 + 0x44, 0x21, 0x2C, (s32) &func_ov000_02212094, /* extra? */ &func_ov000_022117c0);
    func_ov000_0221201c(arg0 + 0x600);
    return arg0;
}
