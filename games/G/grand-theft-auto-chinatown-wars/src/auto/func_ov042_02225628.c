/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a1984();
void func_020a297c();
void func_02148adc();
void func_020a2a3c();
void func_ov042_022228f8();
extern M2C_UNK data_ov042_022263dc;
extern M2C_UNK func_02016c68;
extern M2C_UNK func_ov042_02225024;
extern M2C_UNK func_ov042_022256a8;

s32 func_ov042_02225628(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov042_022263dc;
    func_020a1984(arg0 + 0x2C);
    func_020a297c(arg0 + 0x3C);
    func_02148adc(arg0 + 0x44, 5, 8, (s32) func_020a297c, /* extra? */ &func_02016c68);
    func_02148adc(arg0 + 0x6C, 5, 0xA0, (s32) &func_ov042_022256a8, /* extra? */ &func_ov042_02225024);
    func_020a2a3c(arg0 + 0x3A0, 0, 0);
    func_020a2a3c(arg0 + 0x3A8, 0, 0);
    func_ov042_022228f8(arg0);
    return arg0;
}
