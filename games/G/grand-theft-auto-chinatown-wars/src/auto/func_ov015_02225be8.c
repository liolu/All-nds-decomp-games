/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a1984();
void func_020b5a6c();
extern M2C_UNK data_ov015_02226dd0;

s32 func_ov015_02225be8(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov015_02226dd0;
    func_020a1984(arg0 + 0x38);
    func_020b5a6c(arg0 + 0x48);
    return arg0;
}
