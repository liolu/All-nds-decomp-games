/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_020aa740();
void func_02001c44();
void func_020a14b8();
void func_020a2a3c();
void func_ov012_022235e8();
extern M2C_UNK data_ov012_0222477c;

s32 func_ov012_02223554(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov012_0222477c;
    func_020a297c(arg0 + 0x1C);
    func_020aa740(arg0 + 0x24);
    func_020aa740(arg0 + 0x30);
    func_02001c44(arg0 + 0x40);
    func_02001c44(arg0 + 0x50);
    func_02001c44(arg0 + 0x5C);
    func_02001c44(arg0 + 0x6C);
    func_020a14b8(arg0 + 0x78);
    func_020a14b8(arg0 + 0x80);
    func_020a2a3c(arg0 + 0x94, 0, 0);
    func_020a2a3c(arg0 + 0x9C, 0, 0);
    func_020a2a3c(arg0 + 0xA4, 0, 0);
    func_020a2a3c(arg0 + 0xAC, 0, 0);
    func_ov012_022235e8(arg0 + 0xB4);
    return arg0;
}
