/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov104_0222ad88();
void func_020a2a3c();
void func_020a14b8();
void func_020a297c();
void func_020b8d1c();
void func_020a2a28();
extern M2C_UNK data_ov104_0222c30c;

s32 func_ov104_0222a1e0(s32 arg0) {
    func_ov104_0222ad88(arg0);
    *(M2C_UNK *) arg0 = &data_ov104_0222c30c;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a14b8(arg0 + 0x40);
    func_020a297c(arg0 + 0x48);
    func_020b8d1c(arg0 + 0x50);
    func_020a2a28(arg0 + 0x58);
    func_020a14b8(arg0 + 0x60);
    return arg0;
}
