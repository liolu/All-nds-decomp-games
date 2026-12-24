/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020b8d1c();
void func_ov105_0222a9d8();
void func_020aa740();
void func_ov105_0222a9ec();
void func_020a14b8();
void func_ov105_0222b5f4();
void func_ov105_0222b678();
extern M2C_UNK data_ov105_0222d2b0;

s32 func_ov105_0222a974(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov105_0222d2b0;
    func_020b8d1c(arg0 + 0x20);
    func_ov105_0222a9d8(arg0 + 0x28);
    func_020aa740(arg0 + 0x30);
    func_ov105_0222a9ec(arg0 + 0x3C);
    func_020aa740(arg0 + 0x5818);
    func_020a14b8(arg0 + 0x5824);
    func_ov105_0222b5f4(arg0 + 0x582C);
    func_ov105_0222b678(arg0 + 0x5898);
    return arg0;
}
