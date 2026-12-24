/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02045180();
extern M2C_UNK data_021e0e14;

s32 func_0204f820(s32 arg0) {
    func_02045180(arg0);
    *(M2C_UNK *) arg0                   = (s32) M2C_FIELD(&data_021e0e14, s32 *, 0);
    M2C_FIELD(&data_021e0e14, s32 *, 0) = arg0;
    M2C_FIELD(&data_021e0e14, u16 *, 4) += 1;
    return arg0;
}
