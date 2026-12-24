/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020d0170();
extern M2C_UNK data_021e0e3c;

s32 func_020d2cc8(s32 arg0) {
    func_020d0170(arg0);
    *(M2C_UNK *) arg0                   = (s32) M2C_FIELD(&data_021e0e3c, s32 *, 0);
    M2C_FIELD(&data_021e0e3c, s32 *, 0) = arg0;
    M2C_FIELD(&data_021e0e3c, u16 *, 4) += 1;
    return arg0;
}
