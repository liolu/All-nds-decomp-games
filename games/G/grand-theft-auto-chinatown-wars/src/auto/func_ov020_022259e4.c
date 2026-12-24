/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_02148adc();
void func_020b8d1c();
void func_020a2a28();
void func_020a243c();
void func_020a14b8();
extern M2C_UNK data_ov020_02227ac8;
extern M2C_UNK func_ov020_02225a40;
extern M2C_UNK func_ov020_02225b20;

s32 func_ov020_022259e4(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov020_02227ac8;
    func_02148adc(arg0 + 0x1C, 3, 0xC0, (s32) &func_ov020_02225a40, /* extra? */ &func_ov020_02225b20);
    func_020b8d1c(arg0 + 0x25C);
    func_020a2a28(arg0 + 0x264);
    func_020a243c(arg0 + 0x26C);
    func_020a14b8(arg0 + 0x280);
    return arg0;
}
