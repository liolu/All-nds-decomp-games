#include "m2c.h"

M2C_UNK func_020a1748();                            /* extern */
extern M2C_UNK data_020d9cf8;

void *func_020a14c8(void *arg0) {
    func_020a1748();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d9cf8;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    return arg0;
}
