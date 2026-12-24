/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_020a2a28();
void func_020aa740();
void func_020b8d1c();
void func_020a14b8();
void func_02001c44();
void func_ov094_0222555c();
void func_ov094_0222557c();
void func_020a2a3c();
extern M2C_UNK data_ov094_022269a0;

s32 func_ov094_022254cc(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov094_022269a0;
    func_020a297c(arg0 + 0x1C);
    func_020a2a28(arg0 + 0x24);
    func_020a2a28(arg0 + 0x2C);
    func_020aa740(arg0 + 0x34);
    func_020b8d1c(arg0 + 0x40);
    func_020b8d1c(arg0 + 0x48);
    func_020a14b8(arg0 + 0x50);
    func_02001c44(arg0 + 0x58);
    func_02001c44(arg0 + 0x64);
    func_ov094_0222555c(arg0 + 0x80);
    func_ov094_0222557c(arg0 + 0x9C);
    func_020a2a3c(arg0 + 0xC0, 0, 0);
    func_020a2a3c(arg0 + 0xC8, 0, 0);
    func_020a2a3c(arg0 + 0xD0, 0, 0);
    return arg0;
}
