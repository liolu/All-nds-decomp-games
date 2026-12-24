/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_02148adc();
extern M2C_UNK data_ov050_0222bea8;
extern M2C_UNK func_02016c68;
extern M2C_UNK func_02016c74;
extern M2C_UNK func_020a297c;
extern M2C_UNK func_020a2a28;
extern M2C_UNK func_020b01b8;
extern M2C_UNK func_020b8d1c;

s32 func_ov050_02228d38(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov050_0222bea8;
    func_02148adc(arg0 + 0x7C, 8, 8, (s32) &func_020a2a28, /* extra? */ &func_02016c74);
    func_02148adc(arg0 + 0xBC, 9, 8, (s32) &func_020b8d1c, /* extra? */ &func_020b01b8);
    func_02148adc(arg0 + 0x104, 8, 8, (s32) &func_020a297c, /* extra? */ &func_02016c68);
    return arg0;
}
