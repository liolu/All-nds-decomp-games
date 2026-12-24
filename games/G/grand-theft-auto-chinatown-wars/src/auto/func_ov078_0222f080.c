/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a28();
void func_020b8d1c();
void func_02148adc();
void func_020a14b8();
extern M2C_UNK data_ov078_02232264;
extern M2C_UNK func_ov078_0222f0cc;
extern M2C_UNK func_ov078_0222f0f0;

s32 func_ov078_0222f080(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov078_02232264;
    func_020a2a28(arg0 + 0x1C);
    func_020b8d1c(arg0 + 0x24);
    func_02148adc(arg0 + 0x2C, 2, 0x38, (s32) &func_ov078_0222f0cc, /* extra? */ &func_ov078_0222f0f0);
    func_020a14b8(arg0 + 0x9C);
    return arg0;
}
