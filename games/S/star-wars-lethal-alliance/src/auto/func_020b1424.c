#include "m2c.h"

M2C_UNK func_020b13a4(); /* extern */
extern M2C_UNK data_020e3f20;

void *func_020b1424(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    func_020b13a4(arg0, arg2, arg3, arg4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e3f20;
    M2C_FIELD(arg0, s32 *, 0x10)   = arg1;
    return arg0;
}
