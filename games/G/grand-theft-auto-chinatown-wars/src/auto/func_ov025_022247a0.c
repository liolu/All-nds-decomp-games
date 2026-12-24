/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a28();
void func_020aa740();
void func_ov025_022246b0();
void func_ov025_022246ec();
extern M2C_UNK data_ov025_022255d4;

s32 func_ov025_022247a0(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov025_022255d4;
    func_020a2a28(arg0 + 0x1C);
    func_020aa740(arg0 + 0x28);
    func_ov025_022246b0(arg0 + 0x34);
    func_ov025_022246ec(arg0 + 0x44);
    func_020a2a28(arg0 + 0x78);
    return arg0;
}
