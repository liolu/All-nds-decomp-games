/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov109_0222ccc8();
void func_02001c44();
void func_020a2a28();
void func_020b8d1c();
void func_020a2a3c();
void func_ov109_0222cd64();
void func_ov109_0222cdd0();
void func_ov109_0222cf40();
extern M2C_UNK data_ov109_0222fa04;

s32 func_ov109_0222cebc(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov109_0222fa04;
    func_ov109_0222ccc8(arg0 + 0x1C);
    func_02001c44(arg0 + 0xBC);
    func_020a2a28(arg0 + 0xE0);
    func_020b8d1c(arg0 + 0xE8);
    func_02001c44(arg0 + 0xF0);
    func_020a2a3c(arg0 + 0x108, 0, 0);
    func_020a2a3c(arg0 + 0x110, 0, 0);
    func_020a2a3c(arg0 + 0x118, 0, 0);
    func_ov109_0222cd64(arg0 + 0x120);
    func_ov109_0222cdd0(arg0 + 0x164);
    func_ov109_0222cf40(arg0 + 0x188);
    return arg0;
}
