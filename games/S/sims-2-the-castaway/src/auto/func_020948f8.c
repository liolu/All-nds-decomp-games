#include "m2c.h"

M2C_UNK func_02094bc8();                            /* extern */
M2C_UNK func_020997f8(void *);                      /* extern */
extern M2C_UNK data_020bd2d8;

void *func_020948f8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bd2d8;
    if (M2C_FIELD(arg0, s32 *, 0x2C) & 1) {
        func_02094bc8(arg0);
    }
    func_020997f8(arg0);
    return arg0;
}
