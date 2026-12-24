/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_020aa740();
void func_02001c44();
void func_020a1984();
void func_020a14b8();
void func_020aab48();
void func_020a2810();
void func_020a2a28();
void func_ov010_02223834();
void func_ov010_02223884();
void func_ov010_022238e8();
void func_02148adc();
void func_ov010_0222391c();
extern M2C_UNK data_ov010_02224620;
extern M2C_UNK func_020a17c8;

s32 func_ov010_02223778(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov010_02224620;
    func_020a297c(arg0 + 0x1C);
    func_020aa740(arg0 + 0x24);
    func_020aa740(arg0 + 0x30);
    func_02001c44(arg0 + 0x3C);
    func_02001c44(arg0 + 0x4C);
    func_020a1984(arg0 + 0x5C);
    func_020a14b8(arg0 + 0x60);
    func_020a14b8(arg0 + 0x68);
    func_020aab48(arg0 + 0x9C);
    func_020a2810(arg0 + 0xA4);
    func_020a2a28(arg0 + 0xB8);
    func_ov010_02223834(arg0 + 0xD8);
    func_ov010_02223884(arg0 + 0x110);
    func_ov010_022238e8(arg0 + 0x14C);
    func_02001c44(arg0 + 0x174);
    func_02148adc(arg0 + 0x180, 3, 8, (s32) func_020a14b8, /* extra? */ &func_020a17c8);
    func_ov010_0222391c(arg0 + 0x19C);
    return arg0;
}
