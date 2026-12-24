/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov097_0222ef60();
void func_020b8d1c();
void func_020a2a28();
void func_020a297c();
void func_02148adc();
void func_020a2a3c();
extern M2C_UNK data_ov097_022312b4;
extern M2C_UNK func_02016c68;

s32 func_ov097_0222e114(s32 arg0) {
    func_ov097_0222ef60(arg0);
    *(M2C_UNK *) arg0 = &data_ov097_022312b4;
    func_020b8d1c(arg0 + 0x34);
    func_020a2a28(arg0 + 0x3C);
    func_020a297c(arg0 + 0x44);
    func_020a297c(arg0 + 0x4C);
    func_020a297c(arg0 + 0x54);
    func_02148adc(arg0 + 0x5C, 3, 8, (s32) func_020a297c, /* extra? */ &func_02016c68);
    func_020a2a3c(arg0 + 0x78, 0, 0);
    func_020a2a3c(arg0 + 0x80, 0, 0);
    return arg0;
}
