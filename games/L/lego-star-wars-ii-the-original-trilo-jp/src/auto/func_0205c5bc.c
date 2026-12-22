/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0205c7ac();                            /* extern */
extern M2C_UNK data_020feab4;

void *func_0205c5bc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020feab4;
    M2C_FIELD(arg0, s32 *, 0x10)   = arg1;
    func_0205c7ac();
    return arg0;
}
