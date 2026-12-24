/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov105_0222b834();
void func_ov105_02221768();
void func_02001c44();
void func_020a2a3c();
void func_020a297c();
void func_02148adc();
extern M2C_UNK data_ov105_0222d400;
extern M2C_UNK func_020a794c;
extern M2C_UNK func_ov105_0222afb8;

s32 func_ov105_0222af40(s32 arg0) {
    func_ov105_0222b834(arg0);
    *(M2C_UNK *) arg0 = &data_ov105_0222d400;
    func_ov105_02221768(arg0 + 0x50);
    func_02001c44(arg0 + 0x58);
    func_02001c44(arg0 + 0x68);
    func_020a2a3c(arg0 + 0x74, 0, 0);
    func_020a2a3c(arg0 + 0x7C, 0, 0);
    func_020a297c(arg0 + 0x88);
    func_02148adc(arg0 + 0x90, 4, 8, (s32) &func_ov105_0222afb8, /* extra? */ &func_020a794c);
    return arg0;
}
