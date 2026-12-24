/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_02148adc();
void func_020a14b8();
extern M2C_UNK data_ov104_0222c184;
extern M2C_UNK func_02016c68;
extern M2C_UNK func_020a297c;

s32 func_ov104_0222ab18(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov104_0222c184;
    func_02148adc(arg0 + 0x1C, 2, 8, (s32) &func_020a297c, /* extra? */ &func_02016c68);
    func_020a14b8(arg0 + 0x2C);
    return arg0;
}
