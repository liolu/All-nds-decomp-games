/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov013_02227844();
void func_020a2a28();
void func_020a2a3c();
extern M2C_UNK data_ov013_0222950c;

s32 func_ov013_02227810(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov013_0222950c;
    func_ov013_02227844(arg0 + 0x1C);
    func_020a2a28(arg0 + 0x2EC);
    func_020a2a3c(arg0 + 0x2F4, 0, 0);
    return arg0;
}
