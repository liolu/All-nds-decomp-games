/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov080_02228710();
void func_020a2a28();
void func_ov080_02227b30();
void func_020a2a3c();
extern M2C_UNK data_ov080_022296b8;

s32 func_ov080_022280d0(s32 arg0) {
    func_ov080_02228710(arg0);
    *(M2C_UNK *) arg0 = &data_ov080_022296b8;
    func_020a2a28(arg0 + 0x34);
    func_020a2a28(arg0 + 0x3C);
    func_ov080_02227b30(arg0 + 0x44);
    func_020a2a3c(arg0 + 0x80, 0, 0);
    func_020a2a3c(arg0 + 0x88, 0, 0);
    func_020a2a3c(arg0 + 0x90, 0, 0);
    return arg0;
}
