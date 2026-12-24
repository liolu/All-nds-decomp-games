/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov073_0222fa50();
void func_020a2a3c();
void func_020a297c();
void func_ov073_0222e8cc();
void func_ov073_0222e908();
void func_020b8d1c();
void func_020a2a28();
void func_ov073_022232c8();
extern M2C_UNK data_ov073_02231758;

s32 func_ov073_0222e858(s32 arg0) {
    func_ov073_0222fa50(arg0);
    *(M2C_UNK *) arg0 = &data_ov073_02231758;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    func_020a297c(arg0 + 0x48);
    func_020a297c(arg0 + 0x50);
    func_020a297c(arg0 + 0x58);
    func_ov073_0222e8cc(arg0 + 0x60);
    func_ov073_0222e908(arg0 + 0x70);
    func_ov073_0222e8cc(arg0 + 0x88);
    func_020b8d1c(arg0 + 0x98);
    func_020a2a28(arg0 + 0xA0);
    func_ov073_022232c8(arg0 + 0xA8);
    return arg0;
}
