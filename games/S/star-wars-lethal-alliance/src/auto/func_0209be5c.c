#include "m2c.h"

M2C_UNK func_0209bd80();    /* extern */
extern M2C_UNK data_020e2fa8;

void *func_0209be5c(void *arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    func_0209bd80(arg0, arg1, arg3);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e2fa8;
    M2C_FIELD(arg0, s32 *, 0x48)   = arg2;
    M2C_FIELD(arg0, s32 *, 0x4C)   = arg4;
    M2C_FIELD(arg0, s8 *, 0x50)    = 0;
    M2C_FIELD(arg0, s8 *, 0xBC)    = 0;
    return arg0;
}
