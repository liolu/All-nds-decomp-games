/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a28();
void func_020b8d1c();
void func_020aa740();
void func_020a14b8();
void func_020a1984();
void func_020a2a3c();
void func_ov014_0222640c();
void func_ov014_0222641c();
void func_ov014_02226480();
void func_ov014_022264b4();
void func_ov014_022264f8();
void func_ov014_0222652c();
void func_020b5a6c();
void func_ov014_02220c40();
extern M2C_UNK data_ov014_02227da8;

s32 func_ov014_02226340(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov014_02227da8;
    func_020a2a28(arg0 + 0x1C);
    func_020b8d1c(arg0 + 0x24);
    func_020aa740(arg0 + 0x2C);
    func_020aa740(arg0 + 0x3C);
    func_020aa740(arg0 + 0x4C);
    func_020a14b8(arg0 + 0x5C);
    func_020a14b8(arg0 + 0x64);
    func_020a14b8(arg0 + 0x6C);
    func_020a1984(arg0 + 0x80);
    func_020a2a3c(arg0 + 0x8C, 0, 0);
    func_020a2a3c(arg0 + 0x94, 0, 0);
    func_020a2a3c(arg0 + 0x9C, 0, 0);
    func_ov014_0222640c(arg0 + 0xA8);
    func_ov014_0222641c(arg0 + 0xDC);
    func_ov014_02226480(arg0 + 0x114);
    func_ov014_022264b4(arg0 + 0x148);
    func_ov014_022264f8(arg0 + 0x178);
    func_ov014_0222652c(arg0 + 0x1A0);
    func_020b5a6c(arg0 + 0x340);
    func_ov014_02220c40(arg0 + 0x344);
    return arg0;
}
