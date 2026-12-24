/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a14b8();
void func_ov071_02220c24();
void func_02148adc();
void func_020a2a28();
void func_020b8d1c();
extern M2C_UNK data_ov071_022270ec;
extern M2C_UNK func_020aa740;
extern M2C_UNK func_020aa800;

s32 func_ov071_0222532c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov071_022270ec;
    func_020a14b8(arg0 + 0x20);
    func_ov071_02220c24(arg0 + 0x28);
    func_ov071_02220c24(arg0 + 0x30);
    func_02148adc(arg0 + 0x38, 2, 0xC, (s32) &func_020aa740, /* extra? */ &func_020aa800);
    func_020a2a28(arg0 + 0x50);
    func_020b8d1c(arg0 + 0x58);
    return arg0;
}
