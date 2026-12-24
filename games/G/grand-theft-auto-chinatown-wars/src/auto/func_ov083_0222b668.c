/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_020aa740();
void func_ov083_0222b6f4();
void func_ov083_0222b730();
void func_ov083_0222b7c8();
void func_ov083_0222b8f0();
void func_020b8d1c();
void func_020aab48();
void func_020a2a3c();
extern M2C_UNK data_ov083_0222e2e8;

s32 func_ov083_0222b668(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov083_0222e2e8;
    func_020a297c(arg0 + 0x1C);
    func_020aa740(arg0 + 0x24);
    func_ov083_0222b6f4(arg0 + 0x34);
    func_ov083_0222b730(arg0 + 0x44);
    func_ov083_0222b7c8(arg0 + 0xA8);
    func_ov083_0222b8f0(arg0 + 0x358);
    func_020b8d1c(arg0 + 0x12D4);
    func_020b8d1c(arg0 + 0x12DC);
    func_020aab48(arg0 + 0x12E4);
    func_020a2a3c(arg0 + 0x12F4, 0, 0);
    func_020a2a3c(arg0 + 0x12FC, 0, 0);
    return arg0;
}
