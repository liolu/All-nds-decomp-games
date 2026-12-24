/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov079_0222417c();
void func_020a2a3c();
void func_020a14b8();
extern M2C_UNK data_ov079_02224be4;

s32 func_ov079_02223d6c(s32 arg0) {
    func_ov079_0222417c(arg0);
    *(M2C_UNK *) arg0 = &data_ov079_02224be4;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a14b8(arg0 + 0x40);
    return arg0;
}
