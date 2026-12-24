/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov095_02228210();
void func_020a297c();
void func_020a2a28();
void func_020a2a3c();
void func_020b8d1c();
extern M2C_UNK data_ov095_022290d8;

s32 func_ov095_02227dd0(s32 arg0) {
    func_ov095_02228210(arg0);
    *(M2C_UNK *) arg0 = &data_ov095_022290d8;
    func_020a297c(arg0 + 0x34);
    func_020a297c(arg0 + 0x3C);
    func_020a2a28(arg0 + 0x44);
    func_020a2a3c(arg0 + 0x50, 0, 0);
    func_020b8d1c(arg0 + 0x58);
    return arg0;
}
