/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov050_02229864();
void func_ov050_02220d04();
void func_020a2a3c();
void func_020a297c();
void func_020a2a28();
void func_020b8d1c();
void func_020a14b8();
extern M2C_UNK data_ov050_0222bf18;

s32 func_ov050_0222942c(s32 arg0) {
    func_ov050_02229864(arg0);
    *(M2C_UNK *) arg0 = &data_ov050_0222bf18;
    func_ov050_02220d04(arg0 + 0x38);
    func_ov050_02220d04(arg0 + 0x40);
    func_020a2a3c(arg0 + 0x48, 0, 0);
    func_020a2a3c(arg0 + 0x50, 0, 0);
    func_020a297c(arg0 + 0x5C);
    func_020a297c(arg0 + 0x64);
    func_020a297c(arg0 + 0x6C);
    func_020a297c(arg0 + 0x74);
    func_020a297c(arg0 + 0x7C);
    func_020a297c(arg0 + 0x84);
    func_020a2a28(arg0 + 0x8C);
    func_020a2a28(arg0 + 0x94);
    func_020a2a28(arg0 + 0x9C);
    func_020b8d1c(arg0 + 0xA4);
    func_020b8d1c(arg0 + 0xAC);
    func_020a14b8(arg0 + 0xB4);
    return arg0;
}
