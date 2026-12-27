#include "m2c.h"

M2C_UNK func_02030550();                            /* extern */
extern M2C_UNK data_ov004_0215cfbc;

void *func_ov004_02158a44(void *arg0) {
    func_02030550();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_0215cfbc;
    M2C_FIELD(arg0, s8 *, 0x11)    = 0;
    return arg0;
}
