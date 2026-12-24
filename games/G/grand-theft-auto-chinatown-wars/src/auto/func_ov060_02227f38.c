/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov060_02227fd0();
void func_ov060_0222800c();
void func_ov060_02228048();
void func_ov060_022280d4();
void func_ov060_02220cfc();
void func_020b8d1c();
void func_020a14b8();
extern M2C_UNK data_ov060_022295d4;

s32 func_ov060_02227f38(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov060_022295d4;
    func_ov060_02227fd0(arg0 + 0x1C);
    func_ov060_0222800c(arg0 + 0x34);
    func_ov060_0222800c(arg0 + 0x3C);
    func_ov060_02228048(arg0 + 0x44);
    func_ov060_022280d4(arg0 + 0x104);
    func_ov060_022280d4(arg0 + 0x10C);
    func_ov060_02220cfc(arg0 + 0x114);
    func_020b8d1c(arg0 + 0x11C);
    func_020b8d1c(arg0 + 0x124);
    func_020b8d1c(arg0 + 0x12C);
    func_020b8d1c(arg0 + 0x134);
    func_020b8d1c(arg0 + 0x13C);
    func_020a14b8(arg0 + 0x150);
    func_020a14b8(arg0 + 0x158);
    return arg0;
}
