/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_02148adc();
void func_ov087_0222a2c0();
void func_020a2a3c();
extern M2C_UNK data_ov087_0222c4f4;
extern M2C_UNK func_ov087_0222a250;
extern M2C_UNK func_ov087_0222a29c;

s32 func_ov087_0222a1f4(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov087_0222c4f4;
    func_02148adc(arg0 + 0x1C, 0xC, 0x90, (s32) &func_ov087_0222a250, /* extra? */ &func_ov087_0222a29c);
    func_ov087_0222a2c0(arg0 + 0x6DC);
    func_020a2a3c(arg0 + 0xB90, 0, 0);
    func_020a2a3c(arg0 + 0xB98, 0, 0);
    return arg0;
}
