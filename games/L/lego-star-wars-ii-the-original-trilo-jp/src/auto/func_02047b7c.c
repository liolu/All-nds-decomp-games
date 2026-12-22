/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0202e30c(); /* extern */
extern M2C_UNK data_020fe86c;

void *func_02047b7c(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_0202e30c(arg0, arg1, arg2, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fe86c;
    M2C_FIELD(arg0, s8 *, 0x30)    = 0;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    return arg0;
}
