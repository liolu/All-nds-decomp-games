/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov022_02229014();
void func_02001c44();
void func_020a297c();
void func_ov022_02222864();
void func_020a2a28();
void func_ov022_0222907c();
void func_020aa740();
void func_02148adc();
void func_020a2a3c();
extern M2C_UNK data_ov022_0222ad40;
extern M2C_UNK func_020b01b8;
extern M2C_UNK func_020b8d1c;
extern M2C_UNK func_ov022_022290cc;
extern M2C_UNK func_ov022_02229320;

s32 func_ov022_02228f3c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov022_0222ad40;
    func_ov022_02229014(arg0 + 0x20);
    func_02001c44(arg0 + 0x54);
    func_020a297c(arg0 + 0x60);
    func_ov022_02222864(arg0 + 0x68);
    func_020a2a28(arg0 + 0x70);
    func_ov022_0222907c(arg0 + 0x78);
    func_020aa740(arg0 + 0xB0);
    func_02148adc(arg0 + 0xC4, 4, 0x1A4, (s32) &func_ov022_022290cc, /* extra? */ &func_ov022_02229320);
    func_02148adc(arg0 + 0x754, 4, 8, (s32) &func_020b8d1c, /* extra? */ &func_020b01b8);
    func_020a2a3c(arg0 + 0x788, 0, 0);
    func_020a2a3c(arg0 + 0x790, 0, 0);
    func_020a2a3c(arg0 + 0x798, 0, 0);
    func_020a2a3c(arg0 + 0x7A0, 0, 0);
    func_020a2a3c(arg0 + 0x7A8, 0, 0);
    return arg0;
}
