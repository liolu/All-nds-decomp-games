/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020d4bfc();
extern M2C_UNK data_021e0e64;
extern u8 data_021ecfd4;

s32 func_020d6c3c(s32 arg0) {
    data_021ecfd4 -= 1;
    func_020d4bfc(arg0);
    *(M2C_UNK *) arg0                   = (s32) M2C_FIELD(&data_021e0e64, s32 *, 0);
    M2C_FIELD(&data_021e0e64, s32 *, 0) = arg0;
    M2C_FIELD(&data_021e0e64, u16 *, 4) += 1;
    return arg0;
}
