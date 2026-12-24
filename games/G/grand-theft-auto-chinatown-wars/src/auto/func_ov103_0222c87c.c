/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov103_0222d6d0();
void func_020b8d1c();
void func_020a2a28();
void func_ov103_0222c8d0();
void func_020a14b8();
void func_020a2a3c();
extern M2C_UNK data_ov103_0222ef8c;

s32 func_ov103_0222c87c(s32 arg0) {
    func_ov103_0222d6d0(arg0);
    *(M2C_UNK *) arg0 = &data_ov103_0222ef8c;
    func_020b8d1c(arg0 + 0x3C);
    func_020a2a28(arg0 + 0x44);
    func_ov103_0222c8d0(arg0 + 0x4C);
    func_020a14b8(arg0 + 0x64);
    func_020a14b8(arg0 + 0x6C);
    func_020a2a3c(arg0 + 0x74, 0, 0);
    return arg0;
}
