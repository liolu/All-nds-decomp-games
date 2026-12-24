/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov048_02227324();
void func_020a297c();
void func_020a2a3c();
void func_020a2a28();
void func_020b8d1c();
void func_020a14b8();
extern M2C_UNK data_ov048_02227fc8;

s32 func_ov048_02226d98(s32 arg0) {
    func_ov048_02227324(arg0);
    *(M2C_UNK *) arg0 = &data_ov048_02227fc8;
    func_020a297c(arg0 + 0x3C);
    func_020a2a3c(arg0 + 0x48, 0, 0);
    func_020a2a28(arg0 + 0x50);
    func_020b8d1c(arg0 + 0x58);
    func_020a297c(arg0 + 0x60);
    func_020a14b8(arg0 + 0x68);
    func_020a14b8(arg0 + 0x70);
    func_020a14b8(arg0 + 0x78);
    return arg0;
}
