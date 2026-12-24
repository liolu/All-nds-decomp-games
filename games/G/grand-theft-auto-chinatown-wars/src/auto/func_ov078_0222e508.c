/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_02148adc();
void func_ov078_0222e550();
void func_ov078_0222e5a0();
extern M2C_UNK data_ov078_0223222c;
extern M2C_UNK func_ov078_0222e584;

s32 func_ov078_0222e508(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov078_0223222c;
    func_02148adc(arg0 + 0x1C, 3, 0x5C, (s32) func_ov078_0222e550, /* extra? */ &func_ov078_0222e584);
    func_ov078_0222e550(arg0 + 0x130);
    func_ov078_0222e5a0(arg0 + 0x18C);
    return arg0;
}
