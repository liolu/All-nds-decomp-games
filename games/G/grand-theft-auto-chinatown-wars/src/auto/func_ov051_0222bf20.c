/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov051_02220dd4();
extern M2C_UNK data_ov051_0222ed1c;

s32 func_ov051_0222bf20(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov051_0222ed1c;
    func_ov051_02220dd4(arg0 + 0x1C);
    return arg0;
}
