#include "m2c.h"

M2C_UNK func_0204e410();                            /* extern */
extern M2C_UNK data_0209f6d8;

void *func_0204cb3c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0209f6d8;
    M2C_FIELD(arg0, s32 *, 4)      = 1;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    func_0204e410(arg0);
    return arg0;
}
