/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov000_02212158();
void func_ov000_021ff0f0();
void func_ov000_02212ba4();
void func_020a2a28();
void func_02148adc();
void func_020a14b8();
void func_020aa740();
extern M2C_UNK data_ov000_02217970;
extern M2C_UNK func_020a17c8;

s32 func_ov000_02212b38(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov000_02217970;
    func_ov000_02212158(arg0 + 0x1C);
    func_ov000_021ff0f0(arg0 + 0x44);
    func_ov000_021ff0f0(arg0 + 0x4C);
    func_ov000_02212ba4(arg0 + 0x54);
    func_020a2a28(arg0 + 0x68);
    func_02148adc(arg0 + 0x70, 2, 8, (s32) func_020a14b8, /* extra? */ &func_020a17c8);
    func_020a14b8(arg0 + 0x80);
    func_020aa740(arg0 + 0x88);
    return arg0;
}
