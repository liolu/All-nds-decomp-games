/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov077_02226738();
void func_020a14b8();
void func_020b8d1c();
void func_020a2a28();
void func_ov077_0222609c();
void func_020a2a3c();
extern M2C_UNK data_ov077_02227494;

s32 func_ov077_02226104(s32 arg0) {
    func_ov077_02226738(arg0);
    *(M2C_UNK *) arg0 = &data_ov077_02227494;
    func_020a14b8(arg0 + 0x34);
    func_020b8d1c(arg0 + 0x3C);
    func_020a2a28(arg0 + 0x44);
    func_ov077_0222609c(arg0 + 0x4C);
    func_020a2a3c(arg0 + 0x60, 0, 0);
    return arg0;
}
