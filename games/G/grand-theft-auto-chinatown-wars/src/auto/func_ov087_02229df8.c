/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov087_0222aa20();
void func_020a2a28();
void func_020a297c();
void func_02148adc();
void func_020a2a3c();
extern M2C_UNK data_ov087_0222c414;
extern M2C_UNK func_020a14b8;
extern M2C_UNK func_020a17c8;

s32 func_ov087_02229df8(s32 arg0) {
    func_ov087_0222aa20(arg0);
    *(M2C_UNK *) arg0 = &data_ov087_0222c414;
    func_020a2a28(arg0 + 0x3C);
    func_020a297c(arg0 + 0x44);
    func_02148adc(arg0 + 0x4C, 2, 8, (s32) &func_020a14b8, /* extra? */ &func_020a17c8);
    func_020a2a3c(arg0 + 0x5C, 0, 0);
    return arg0;
}
