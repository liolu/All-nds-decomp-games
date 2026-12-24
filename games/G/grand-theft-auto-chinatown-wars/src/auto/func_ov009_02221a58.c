/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov009_02221898();
void func_02148adc();
extern M2C_UNK data_ov009_02223d60;
extern M2C_UNK func_ov009_022218b8;
extern M2C_UNK func_ov009_022218d4;

s32 func_ov009_02221a58(s32 arg0) {
    func_ov009_02221898(arg0);
    *(M2C_UNK *) arg0 = &data_ov009_02223d60;
    func_02148adc(arg0 + 0x1C, 2, 0x24, (s32) &func_ov009_022218b8, /* extra? */ &func_ov009_022218d4);
    return arg0;
}
