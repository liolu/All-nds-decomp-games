/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov085_022282b0();
void func_ov085_02220c10();
void func_020aa740();
void func_ov085_022282ec();
void func_ov085_02228328();
void func_020a2a3c();
extern M2C_UNK data_ov085_0222a63c;

s32 func_ov085_02228268(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov085_0222a63c;
    func_ov085_022282b0(arg0 + 0x1C);
    func_ov085_02220c10(arg0 + 0x2C);
    func_020aa740(arg0 + 0x34);
    func_ov085_022282ec(arg0 + 0x40);
    func_ov085_02228328(arg0 + 0x58);
    func_020a2a3c(arg0 + 0xC0, 0, 0);
    return arg0;
}
