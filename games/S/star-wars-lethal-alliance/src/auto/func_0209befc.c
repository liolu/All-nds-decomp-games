#include "m2c.h"

M2C_UNK func_0209bd80();    /* extern */
extern M2C_UNK data_020e2fc4;

void *func_0209befc(void *arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    func_0209bd80(arg0, arg1, arg3);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e2fc4;
    M2C_FIELD(arg0, s32 *, 0x14)   = arg2;
    M2C_FIELD(arg0, s32 *, 0x18)   = arg4;
    M2C_FIELD(arg0, s8 *, 0x1C)    = 0;
    return arg0;
}
