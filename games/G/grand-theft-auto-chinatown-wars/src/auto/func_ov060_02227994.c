/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov060_02227a08();
void func_ov060_02227d70();
void func_ov060_02227dac();
void func_020a14b8();
void func_020a2a28();
void func_020b8d1c();
void func_020a2a3c();
extern M2C_UNK data_ov060_0222967c;

s32 func_ov060_02227994(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov060_0222967c;
    func_ov060_02227a08(arg0 + 0x1C);
    func_ov060_02227d70(arg0 + 0xDC8);
    func_ov060_02227dac(arg0 + 0xDD8);
    func_020a14b8(arg0 + 0xDF0);
    func_020a2a28(arg0 + 0xDF8);
    func_020b8d1c(arg0 + 0xE00);
    func_020a2a3c(arg0 + 0xE08, 0, 0);
    func_020a2a3c(arg0 + 0xE10, 0, 0);
    return arg0;
}
