/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov085_02228004();
void func_ov085_022280d4();
void func_ov085_02228168();
void func_ov085_02228268();
void func_ov085_022283c8();
void func_ov085_022285e0();
void func_ov085_0222875c();
void func_ov085_022288d4();
void func_020b8d1c();
extern M2C_UNK data_ov085_0222a364;

s32 func_ov085_02227f7c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov085_0222a364;
    func_ov085_02228004(arg0 + 0x1C);
    func_ov085_022280d4(arg0 + 0xB0);
    func_ov085_02228168(arg0 + 0x11C);
    func_ov085_02228268(arg0 + 0x3A0);
    func_ov085_022283c8(arg0 + 0x468);
    func_ov085_022285e0(arg0 + 0x720);
    func_ov085_0222875c(arg0 + 0xF20);
    func_ov085_022288d4(arg0 + 0x1458);
    func_020b8d1c(arg0 + 0x14C8);
    func_020b8d1c(arg0 + 0x14D0);
    func_020b8d1c(arg0 + 0x14D8);
    return arg0;
}
