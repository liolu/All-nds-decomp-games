/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_020aa740();
void func_ov073_0222ec4c();
void func_020a14b8();
void func_020a2a3c();
extern M2C_UNK data_ov073_022318a8;

s32 func_ov073_0222f344(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov073_022318a8;
    func_020a297c(arg0 + 0x1C);
    func_020aa740(arg0 + 0x24);
    func_ov073_0222ec4c(arg0 + 0x30);
    func_020a14b8(arg0 + 0x38);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    return arg0;
}
