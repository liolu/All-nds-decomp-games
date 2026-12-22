#include "m2c.h"

M2C_UNK func_0200129c();                            /* extern */
extern M2C_UNK data_020dc7cc;

void *func_0203ae30(void *arg0) {
    func_0200129c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020dc7cc;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    return arg0;
}
