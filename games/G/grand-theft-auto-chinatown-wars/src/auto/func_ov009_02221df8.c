/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov009_02221898();
void func_020b8d1c();
void func_02148adc();
extern M2C_UNK data_ov009_02223d20;
extern M2C_UNK func_ov009_02221e4c;
extern M2C_UNK func_ov009_02221e68;
extern M2C_UNK func_ov009_02221e7c;
extern M2C_UNK func_ov009_02221e98;

s32 func_ov009_02221df8(s32 arg0) {
    func_ov009_02221898(arg0);
    *(M2C_UNK *) arg0 = &data_ov009_02223d20;
    func_020b8d1c(arg0 + 0x1C);
    func_02148adc(arg0 + 0x24, 3, 0x24, (s32) &func_ov009_02221e4c, /* extra? */ &func_ov009_02221e68);
    func_02148adc(arg0 + 0x90, 1, 0x24, (s32) &func_ov009_02221e7c, /* extra? */ &func_ov009_02221e98);
    return arg0;
}
