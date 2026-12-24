/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov080_02227b0c();
void func_020b8d1c();
void func_ov080_02227b80();
void func_020aa740();
void func_ov080_02227bb0();
void func_ov080_02227bc8();
void func_ov080_02227c20();
void func_ov080_02227d88();
void func_ov080_02227eac();
void func_02001c44();
void func_020aab48();
void func_ov080_02227ee8();
void func_020a14b8();
void func_ov080_02227f44();
void func_ov080_02227fdc();
void func_ov080_02228088();
void func_ov080_022280d0();
extern M2C_UNK data_ov080_02229878;

s32 func_ov080_022279dc(s32 arg0) {
    s32 var_r4;

    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov080_02229878;
    func_ov080_02227b0c(arg0 + 0x1C);
    func_020b8d1c(arg0 + 0x8C);
    func_ov080_02227b80(arg0 + 0x94);
    func_020aa740(arg0 + 0xBC);
    func_020b8d1c(arg0 + 0xD0);
    func_ov080_02227b80(arg0 + 0xD8);
    func_020aa740(arg0 + 0x100);
    func_ov080_02227bb0(arg0 + 0x10C);
    func_020b8d1c(arg0 + 0x118);
    func_ov080_02227bc8(arg0 + 0x120);
    func_ov080_02227c20(arg0 + 0x16C);
    func_ov080_02227c20(arg0 + 0x228);
    func_ov080_02227d88(arg0 + 0x2E8);
    func_020b8d1c(arg0 + 0x5F4);
    func_ov080_02227eac(arg0 + 0x5FC);
    var_r4 = arg0 + 0x61C;
    do {
        func_02001c44(var_r4);
        var_r4 += 0xC;
    } while ((u32) var_r4 < (u32) (arg0 + 0x70C));
    func_020aab48(arg0 + 0x71C);
    func_ov080_02227ee8(arg0 + 0x730);
    func_020a14b8(arg0 + 0x94C);
    func_020a14b8(arg0 + 0x954);
    func_020a14b8(arg0 + 0x95C);
    func_020a14b8(arg0 + 0x964);
    func_ov080_02227f44(arg0 + 0x96C);
    func_ov080_02227fdc(arg0 + 0x9C8);
    func_ov080_02228088(arg0 + 0xA88);
    func_ov080_022280d0(arg0 + 0xAD0);
    return arg0;
}
