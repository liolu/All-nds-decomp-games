/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a28();
void func_020b8d1c();
void func_020aa740();
void func_020a297c();
void func_02001c44();
void func_020a1984();
void func_ov069_0222629c();
void func_ov069_022262d8();
void func_020a14b8();
void func_ov069_02226314();
void func_020a2a3c();
void func_ov069_0222633c();
extern M2C_UNK data_ov069_02228088;

s32 func_ov069_022261e0(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov069_02228088;
    func_020a2a28(arg0 + 0x1C);
    func_020b8d1c(arg0 + 0x24);
    func_020aa740(arg0 + 0x2C);
    func_020a297c(arg0 + 0x48);
    func_020a297c(arg0 + 0x50);
    func_02001c44(arg0 + 0x58);
    func_02001c44(arg0 + 0x64);
    func_020a1984(arg0 + 0x70);
    func_ov069_0222629c(arg0 + 0x7C);
    func_ov069_022262d8(arg0 + 0xFC);
    func_020a14b8(arg0 + 0x1E4);
    func_ov069_02226314(arg0 + 0x1F4);
    func_020a2a3c(arg0 + 0x1FC, 0, 0);
    func_020a2a3c(arg0 + 0x204, 0, 0);
    func_020a2a3c(arg0 + 0x20C, 0, 0);
    func_020a2a3c(arg0 + 0x214, 0, 0);
    func_ov069_0222633c(arg0 + 0x21C);
    return arg0;
}
