/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov082_022278e4();
void func_ov082_02226dd4();
void func_020a297c();
void func_020a14b8();
void func_020a2a3c();
extern M2C_UNK data_ov082_02228790;

s32 func_ov082_02227018(s32 arg0) {
    func_ov082_022278e4(arg0);
    *(M2C_UNK *) arg0 = &data_ov082_02228790;
    func_ov082_02226dd4(arg0 + 0x34);
    func_020a297c(arg0 + 0x84);
    func_020a14b8(arg0 + 0x8C);
    func_020a2a3c(arg0 + 0x98, 0, 0);
    func_020a2a3c(arg0 + 0xA0, 0, 0);
    return arg0;
}
