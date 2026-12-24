/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov078_0222f564();
void func_020a297c();
void func_02148adc();
void func_020b8d1c();
void func_020a2a3c();
extern M2C_UNK data_ov078_02231fc4;
extern M2C_UNK func_02016c68;
extern M2C_UNK func_02016c74;
extern M2C_UNK func_020a2a28;

s32 func_ov078_0222dfe8(s32 arg0) {
    func_ov078_0222f564(arg0);
    *(M2C_UNK *) arg0 = &data_ov078_02231fc4;
    func_020a297c(arg0 + 0x38);
    func_02148adc(arg0 + 0x40, 3, 8, (s32) &func_020a2a28, /* extra? */ &func_02016c74);
    func_02148adc(arg0 + 0x58, 3, 8, (s32) func_020a297c, /* extra? */ &func_02016c68);
    func_020b8d1c(arg0 + 0x74);
    func_020b8d1c(arg0 + 0x7C);
    func_020a2a3c(arg0 + 0x84, 0, 0);
    return arg0;
}
