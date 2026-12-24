/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020f66f0();
extern M2C_UNK data_021e0e50;

s32 func_020f7714(s32 arg0) {
    func_020f66f0(arg0);
    *(M2C_UNK *) arg0                   = (s32) M2C_FIELD(&data_021e0e50, s32 *, 0);
    M2C_FIELD(&data_021e0e50, s32 *, 0) = arg0;
    M2C_FIELD(&data_021e0e50, u16 *, 4) += 1;
    return arg0;
}
