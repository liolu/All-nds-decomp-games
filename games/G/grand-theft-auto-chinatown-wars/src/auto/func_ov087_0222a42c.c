/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov087_0222a484();
void func_02148adc();
extern M2C_UNK data_ov087_0222c44c;
extern M2C_UNK func_02016c74;
extern M2C_UNK func_020a2a28;
extern M2C_UNK func_020b01b8;
extern M2C_UNK func_020b8d1c;

s32 func_ov087_0222a42c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov087_0222c44c;
    func_ov087_0222a484(arg0 + 0x1C);
    func_02148adc(arg0 + 0x3E0, 8, 8, (s32) &func_020a2a28, /* extra? */ &func_02016c74);
    func_02148adc(arg0 + 0x420, 2, 8, (s32) &func_020b8d1c, /* extra? */ &func_020b01b8);
    return arg0;
}
