/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov027_022223a4();
void func_ov027_0222222c();
void func_ov027_022222a4();
void func_020a14b8();
void func_020a2a28();
void func_020b8d1c();
void func_020a7d40();
void func_020a297c();
extern M2C_UNK data_ov027_0222285c;

s32 func_ov027_022221c0(s32 arg0) {
    func_ov027_022223a4(arg0);
    *(M2C_UNK *) arg0 = &data_ov027_0222285c;
    func_ov027_0222222c(arg0 + 0x38);
    func_ov027_022222a4(arg0 + 0x88);
    func_020a14b8(arg0 + 0xC8);
    func_020a14b8(arg0 + 0xD0);
    func_020a2a28(arg0 + 0xE0);
    func_020b8d1c(arg0 + 0xE8);
    func_020a7d40(arg0 + 0xF4);
    func_020a14b8(arg0 + 0xF8);
    func_020a297c(arg0 + 0x104);
    return arg0;
}
