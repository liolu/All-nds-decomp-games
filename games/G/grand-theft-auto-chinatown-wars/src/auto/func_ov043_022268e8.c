/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov043_02226e84();
void func_020a297c();
void func_020a2a3c();
void func_020a2a28();
void func_020b8d1c();
void func_020a14b8();
void func_ov043_0222694c();
extern M2C_UNK data_ov043_022278f8;

s32 func_ov043_022268e8(s32 arg0) {
    func_ov043_02226e84(arg0);
    *(M2C_UNK *) arg0 = &data_ov043_022278f8;
    func_020a297c(arg0 + 0x3C);
    func_020a2a3c(arg0 + 0x48, 0, 0);
    func_020a2a3c(arg0 + 0x50, 0, 0);
    func_020a2a28(arg0 + 0x58);
    func_020b8d1c(arg0 + 0x60);
    func_020a297c(arg0 + 0x68);
    func_020a297c(arg0 + 0x70);
    func_020a14b8(arg0 + 0x78);
    func_ov043_0222694c(arg0 + 0x80);
    return arg0;
}
