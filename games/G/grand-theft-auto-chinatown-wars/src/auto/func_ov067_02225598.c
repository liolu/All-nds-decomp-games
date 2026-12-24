/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a28();
void func_020b8d1c();
extern M2C_UNK data_ov067_022270d0;

s32 func_ov067_02225598(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov067_022270d0;
    func_020a2a28(arg0 + 0x24);
    func_020b8d1c(arg0 + 0x2C);
    return arg0;
}
