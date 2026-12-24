/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_02148adc();
void func_020aa740();
void func_020a2a28();
void func_020b8d1c();
void func_020a14b8();
void func_ov087_0222a58c();
void func_020a2a3c();
extern M2C_UNK data_ov087_0222c334;
extern M2C_UNK func_02016c68;
extern M2C_UNK func_020a17c8;
extern M2C_UNK func_020a297c;

s32 func_ov087_0222a4e0(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov087_0222c334;
    func_02148adc(arg0 + 0x1C, 2, 8, (s32) &func_020a297c, /* extra? */ &func_02016c68);
    func_020aa740(arg0 + 0x2C);
    func_020a2a28(arg0 + 0x38);
    func_020b8d1c(arg0 + 0x40);
    func_02148adc(arg0 + 0x48, 2, 8, (s32) func_020a14b8, /* extra? */ &func_020a17c8);
    func_020a14b8(arg0 + 0x58);
    func_020aa740(arg0 + 0x60);
    func_ov087_0222a58c(arg0 + 0x70);
    func_020a2a3c(arg0 + 0x9C, 0, 0);
    func_020a2a3c(arg0 + 0xA4, 0, 0);
    func_020a2a3c(arg0 + 0xAC, 0, 0);
    func_020a2a3c(arg0 + 0xB4, 0, 0);
    return arg0;
}
