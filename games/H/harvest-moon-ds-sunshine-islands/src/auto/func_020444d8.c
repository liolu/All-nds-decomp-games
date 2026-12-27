#include "m2c.h"

M2C_UNK func_02044964();                            /* extern */
extern M2C_UNK data_020bdedc;

void *func_020444d8(void *arg0) {
    func_02044964();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bdedc;
    M2C_FIELD(arg0, s8 *, 0x12)    = 1;
    M2C_FIELD(arg0, s8 *, 0x10)    = 0;
    M2C_FIELD(arg0, s8 *, 0x11)    = 0;
    return arg0;
}
