/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020d002c(); /* extern */
extern M2C_UNK data_02165b08;

void *func_020d2a40(void *arg0, M2C_UNK arg1, s32 arg2, s16 arg3) {
    func_020d002c(arg0, arg1, 0x20, 0x7FFF, 0, arg2);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02165b08;
    M2C_FIELD(arg0, s16 *, 0x7C)   = arg3;
    M2C_FIELD(arg0, s16 *, 0x6C)   = 0x3E8;
    M2C_FIELD(arg0, s8 *, 0x78)    = 0;
    return arg0;
}
