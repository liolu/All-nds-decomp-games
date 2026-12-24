/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_02001c44();
void func_020aa740();
void func_ov000_02212880();
void func_02148adc();
void func_020a2a3c();
extern M2C_UNK data_ov000_02217900;
extern M2C_UNK func_020aa800;

s32 func_ov000_02212e40(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov000_02217900;
    func_02001c44(arg0 + 0x2C);
    func_02001c44(arg0 + 0x38);
    func_020aa740(arg0 + 0x50);
    func_ov000_02212880(arg0 + 0x5C);
    func_02148adc(arg0 + 0x64, 9, 0xC, (s32) func_020aa740, /* extra? */ &func_020aa800);
    func_020a2a3c(arg0 + 0xD0, 0, 0);
    func_020a2a3c(arg0 + 0xD8, 0, 0);
    return arg0;
}
