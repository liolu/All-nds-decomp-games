/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a28();
void func_020a297c();
void func_020b8d1c();
void func_ov089_022282e0();
void func_ov089_02228310();
extern M2C_UNK data_ov089_0222a670;

s32 func_ov089_02228254(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov089_0222a670;
    func_020a2a28(arg0 + 0x1C);
    func_020a297c(arg0 + 0x24);
    func_020b8d1c(arg0 + 0x2C);
    func_020a2a28(arg0 + 0x34);
    func_020b8d1c(arg0 + 0x3C);
    func_020a2a28(arg0 + 0x48);
    func_020b8d1c(arg0 + 0x50);
    func_ov089_022282e0(arg0 + 0x58);
    func_020a2a28(arg0 + 0x80);
    func_020b8d1c(arg0 + 0x88);
    func_020a297c(arg0 + 0x90);
    func_020a2a28(arg0 + 0x98);
    func_020a297c(arg0 + 0xA0);
    func_020b8d1c(arg0 + 0xA8);
    func_ov089_02228310(arg0 + 0xB0);
    return arg0;
}
