#include "m2c.h"

M2C_UNK func_02094bc8();                            /* extern */
extern M2C_UNK data_020bd2d8;

void *func_0209492c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bd2d8;
    if (M2C_FIELD(arg0, s32 *, 0x2C) & 1) {
        func_02094bc8(arg0);
    }
    return arg0;
}
