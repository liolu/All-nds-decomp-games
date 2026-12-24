/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a28();
void func_020b8d1c();
void func_02148adc();
extern M2C_UNK data_ov078_02231e3c;
extern M2C_UNK func_02016c68;
extern M2C_UNK func_020a297c;
extern M2C_UNK func_020aa740;
extern M2C_UNK func_020aa800;

s32 func_ov078_0222e758(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov078_02231e3c;
    func_020a2a28(arg0 + 0x1C);
    func_020b8d1c(arg0 + 0x24);
    func_02148adc(arg0 + 0x2C, 2, 8, (s32) &func_020a297c, /* extra? */ &func_02016c68);
    func_02148adc(arg0 + 0x3C, 2, 0xC, (s32) &func_020aa740, /* extra? */ &func_020aa800);
    return arg0;
}
