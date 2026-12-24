/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov085_02228428();
void func_020b8d1c();
void func_ov085_022284ec();
void func_020a14b8();
void func_020a2a28();
void func_020a2a3c();
extern M2C_UNK data_ov085_0222a524;

s32 func_ov085_022283c8(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov085_0222a524;
    func_ov085_02228428(arg0 + 0x1C);
    func_020b8d1c(arg0 + 0x148);
    func_ov085_022284ec(arg0 + 0x154);
    func_020a14b8(arg0 + 0x298);
    func_020a2a28(arg0 + 0x2A0);
    func_020a2a3c(arg0 + 0x2A8, 0, 0);
    func_020a2a3c(arg0 + 0x2B0, 0, 0);
    return arg0;
}
