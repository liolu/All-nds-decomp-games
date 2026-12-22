#include "m2c.h"

M2C_UNK func_0200129c();                            /* extern */
extern M2C_UNK data_020dc058;

void *func_02039720(void *arg0) {
    func_0200129c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020dc058;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0;
    M2C_FIELD(arg0, s32 *, 0x40)   = 0x60;
    return arg0;
}
