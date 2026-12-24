/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020e186c();
extern M2C_UNK data_021e0e00;

s32 func_020e4f40(s32 arg0) {
    func_020e186c(arg0);
    *(M2C_UNK *) arg0                   = (s32) M2C_FIELD(&data_021e0e00, s32 *, 0);
    M2C_FIELD(&data_021e0e00, s32 *, 0) = arg0;
    M2C_FIELD(&data_021e0e00, u16 *, 4) += 1;
    return arg0;
}
