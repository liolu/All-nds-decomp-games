/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov097_0222ef60();
void func_020a2a3c();
void func_02148adc();
extern M2C_UNK data_ov097_022312ec;
extern M2C_UNK func_02016c68;
extern M2C_UNK func_020a297c;

s32 func_ov097_0222e098(s32 arg0) {
    func_ov097_0222ef60(arg0);
    *(M2C_UNK *) arg0 = &data_ov097_022312ec;
    func_020a2a3c(arg0 + 0x34, 0, 0);
    func_020a2a3c(arg0 + 0x3C, 0, 0);
    func_02148adc(arg0 + 0x44, 2, 8, (s32) &func_020a297c, /* extra? */ &func_02016c68);
    return arg0;
}
