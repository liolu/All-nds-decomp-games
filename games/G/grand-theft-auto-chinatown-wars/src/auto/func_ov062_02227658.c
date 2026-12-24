/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov062_02228184();
void func_020a2a3c();
void func_ov062_02220c50();
void func_ov062_02227594();
void func_ov062_022276c4();
void func_020a14b8();
void func_020b8d1c();
void func_020a2a28();
extern M2C_UNK data_ov062_0222950c;

s32 func_ov062_02227658(s32 arg0) {
    func_ov062_02228184(arg0);
    *(M2C_UNK *) arg0 = &data_ov062_0222950c;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    func_ov062_02220c50(arg0 + 0x48);
    func_ov062_02227594(arg0 + 0x50);
    func_ov062_022276c4(arg0 + 0x60);
    func_020a14b8(arg0 + 0x144);
    func_020b8d1c(arg0 + 0x14C);
    func_020a2a28(arg0 + 0x154);
    func_020a2a28(arg0 + 0x15C);
    return arg0;
}
