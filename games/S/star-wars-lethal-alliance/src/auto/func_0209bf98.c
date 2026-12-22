#include "m2c.h"

M2C_UNK func_0209bd80();                            /* extern */
extern M2C_UNK data_020e2fe0;

void *func_0209bf98(void *arg0) {
    func_0209bd80();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e2fe0;
    M2C_FIELD(arg0, s16 *, 0x10)   = 0;
    return arg0;
}
