/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov090_02227374();
void func_020a2a3c();
void func_020a2a28();
void func_020a297c();
void func_02001c44();
void func_020b8d1c();
extern M2C_UNK data_ov090_02227fa8;

s32 func_ov090_02226dec(s32 arg0) {
    func_ov090_02227374(arg0);
    *(M2C_UNK *) arg0 = &data_ov090_02227fa8;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    func_020a2a28(arg0 + 0x48);
    func_020a2a28(arg0 + 0x50);
    func_020a297c(arg0 + 0x58);
    func_02001c44(arg0 + 0x60);
    func_020a2a28(arg0 + 0x70);
    func_020b8d1c(arg0 + 0x78);
    func_020b8d1c(arg0 + 0x80);
    func_020a297c(arg0 + 0x88);
    return arg0;
}
