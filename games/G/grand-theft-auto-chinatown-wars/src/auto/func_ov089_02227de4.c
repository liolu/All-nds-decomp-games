/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov089_02228b7c();
void func_020a297c();
void func_020a2a28();
void func_ov089_02227c30();
void func_020a2a3c();
extern M2C_UNK data_ov089_0222a558;

s32 func_ov089_02227de4(s32 arg0) {
    func_ov089_02228b7c(arg0);
    *(M2C_UNK *) arg0 = &data_ov089_0222a558;
    func_020a297c(arg0 + 0x3C);
    func_020a2a28(arg0 + 0x44);
    func_020a297c(arg0 + 0x4C);
    func_ov089_02227c30(arg0 + 0x54);
    func_020a2a3c(arg0 + 0xA4, 0, 0);
    return arg0;
}
