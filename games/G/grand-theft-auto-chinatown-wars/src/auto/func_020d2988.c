/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020d002c(); /* extern */
extern M2C_UNK data_021659c0;

void *func_020d2988(void *arg0, M2C_UNK arg1, s32 arg2) {
    func_020d002c(arg0, arg1, 0x1D, 0x7FFF, 0x14, arg2);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021659c0;
    M2C_FIELD(arg0, s8 *, 0x78)    = 0;
    return arg0;
}
