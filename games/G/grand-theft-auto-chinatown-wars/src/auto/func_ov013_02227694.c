/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov013_022276c8();
void func_020a2a28();
void func_020a2a3c();
extern M2C_UNK data_ov013_02229544;

s32 func_ov013_02227694(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov013_02229544;
    func_ov013_022276c8(arg0 + 0x1C);
    func_020a2a28(arg0 + 0x130);
    func_020a2a3c(arg0 + 0x138, 0, 0);
    return arg0;
}
