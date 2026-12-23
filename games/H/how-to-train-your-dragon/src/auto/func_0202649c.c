/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020239d4();                            /* extern */
extern M2C_UNK data_020ea250;

void *func_0202649c(void *arg0, s32 arg1, s32 arg2) {
    func_020239d4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ea250;
    M2C_FIELD(arg0, s32 *, 0x60)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x64)   = arg2;
    M2C_FIELD(arg0, s8 *, 0x14)    = 0;
    M2C_FIELD(arg0, s8 *, 0x15)    = 0;
    return arg0;
}
