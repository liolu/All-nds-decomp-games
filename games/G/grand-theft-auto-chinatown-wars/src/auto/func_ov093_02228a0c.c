/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020aa740();
void func_ov093_02220d08();
extern M2C_UNK data_ov093_0222abd8;

s32 func_ov093_02228a0c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov093_0222abd8;
    func_020aa740(arg0 + 0x1C);
    func_ov093_02220d08(arg0 + 0x28);
    return arg0;
}
