#include "m2c.h"

M2C_UNK func_02069a88();                            /* extern */
extern M2C_UNK data_020d2644;

void *func_0206907c(void *arg0) {
    func_02069a88();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d2644;
    M2C_FIELD(arg0, s8 *, 0x10)    = 1;
    return arg0;
}
