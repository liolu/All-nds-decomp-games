/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov108_0222cb5c();
void func_020a2a3c();
void func_020a297c();
void func_020a2a28();
void func_020a14b8();
void func_02001c44();
extern M2C_UNK data_ov108_0222e2ac;

s32 func_ov108_0222c6e4(s32 arg0) {
    func_ov108_0222cb5c(arg0);
    *(M2C_UNK *) arg0 = &data_ov108_0222e2ac;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a297c(arg0 + 0x40);
    func_020a2a28(arg0 + 0x48);
    func_020a14b8(arg0 + 0x54);
    func_02001c44(arg0 + 0x5c);
    return arg0;
}
