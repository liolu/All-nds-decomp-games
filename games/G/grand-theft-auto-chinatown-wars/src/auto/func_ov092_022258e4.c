/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov092_02225920();
void func_ov092_0222595c();
void func_ov092_02225998();
void func_020a2a28();
void func_ov092_022259d4();
extern M2C_UNK data_ov092_022266a0;

s32 func_ov092_022258e4(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov092_022266a0;
    func_ov092_02225920(arg0 + 0x1C);
    func_ov092_0222595c(arg0 + 0x3C);
    func_ov092_02225998(arg0 + 0x4C);
    func_020a2a28(arg0 + 0x64);
    func_ov092_022259d4(arg0 + 0x6C);
    return arg0;
}
