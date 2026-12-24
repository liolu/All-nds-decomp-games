/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov076_022260d8();
void func_020b8d1c();
void func_020a2a28();
void func_020aa740();
void func_020a14b8();
void func_020a1984();
extern M2C_UNK data_ov076_02227284;

s32 func_ov076_022262cc(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov076_02227284;
    func_ov076_022260d8(arg0 + 0x1C);
    func_020b8d1c(arg0 + 0xA8);
    func_020a2a28(arg0 + 0xB4);
    func_020aa740(arg0 + 0xBC);
    func_020a14b8(arg0 + 0xD0);
    func_020a1984(arg0 + 0xDC);
    return arg0;
}
