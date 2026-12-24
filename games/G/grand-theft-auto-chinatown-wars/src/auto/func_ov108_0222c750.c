/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov108_0222cb5c();
void func_020a297c();
void func_ov108_0222c78c();
void func_020a2a3c();
extern M2C_UNK data_ov108_0222e5bc;

s32 func_ov108_0222c750(s32 arg0) {
    func_ov108_0222cb5c(arg0);
    *(M2C_UNK *) arg0 = &data_ov108_0222e5bc;
    func_020a297c(arg0 + 0x34);
    func_ov108_0222c78c(arg0 + 0x3C);
    func_020a2a3c(arg0 + 0x58, 0, 0);
    func_020a2a3c(arg0 + 0x60, 0, 0);
    return arg0;
}
