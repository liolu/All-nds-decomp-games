/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_02148adc();
void func_ov078_0222ea8c();
extern M2C_UNK data_ov078_02231c44;
extern M2C_UNK func_02016c74;
extern M2C_UNK func_020a2a28;

s32 func_ov078_0222ea50(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov078_02231c44;
    func_02148adc(arg0 + 0x1C, 6, 8, (s32) &func_020a2a28, /* extra? */ &func_02016c74);
    func_ov078_0222ea8c(arg0 + 0x4C);
    return arg0;
}
