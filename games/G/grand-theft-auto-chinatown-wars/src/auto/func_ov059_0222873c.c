/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov059_02228b94();
void func_020a2a28();
void func_020a297c();
void func_020b8d1c();
void func_020a14b8();
extern M2C_UNK data_ov059_02229f1c;

s32 func_ov059_0222873c(s32 arg0) {
    func_ov059_02228b94(arg0);
    *(M2C_UNK *) arg0 = &data_ov059_02229f1c;
    func_020a2a28(arg0 + 0x34);
    func_020a297c(arg0 + 0x3C);
    func_020b8d1c(arg0 + 0x44);
    func_020a14b8(arg0 + 0x4C);
    return arg0;
}
