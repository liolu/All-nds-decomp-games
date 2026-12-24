/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov065_02220c6c();
extern M2C_UNK data_ov065_02225eb8;

s32 func_ov065_02225050(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov065_02225eb8;
    func_ov065_02220c6c(arg0 + 0x20);
    return arg0;
}
