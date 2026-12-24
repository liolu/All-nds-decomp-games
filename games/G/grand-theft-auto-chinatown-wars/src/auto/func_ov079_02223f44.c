/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a28();
void func_02148adc();
void func_020a297c();
void func_020b8d1c();
void func_020a14b8();
extern M2C_UNK data_ov079_02224b3c;
extern M2C_UNK func_02016c74;

s32 func_ov079_02223f44(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov079_02224b3c;
    func_020a2a28(arg0 + 0x1C);
    func_020a2a28(arg0 + 0x24);
    func_02148adc(arg0 + 0x2C, 2, 8, (s32) func_020a2a28, /* extra? */ &func_02016c74);
    func_020a297c(arg0 + 0x3C);
    func_020b8d1c(arg0 + 0x44);
    func_020b8d1c(arg0 + 0x4C);
    func_020b8d1c(arg0 + 0x54);
    func_020a14b8(arg0 + 0x5C);
    return arg0;
}
