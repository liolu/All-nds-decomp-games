/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0205c5bc();             /* extern */
M2C_UNK func_0205c7ac();                      /* extern */
extern M2C_UNK data_020feafc;

void *func_0205ca1c(void *arg0, s32 arg1) {
    func_0205c5bc(arg0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020feafc;
    M2C_FIELD(arg0, s32 *, 0x14)   = arg1;
    func_0205c7ac(arg0);
    return arg0;
}
