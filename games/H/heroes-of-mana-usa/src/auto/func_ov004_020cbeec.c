#include "m2c.h"

M2C_UNK func_ov004_020c295c();                      /* extern */
extern M2C_UNK data_ov004_020cf04c;
extern M2C_UNK data_ov004_020cf1f0;

void *func_ov004_020cbeec(void *arg0) {
    func_ov004_020c295c();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_ov004_020cf1f0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_ov004_020cf04c;
    return arg0;
}
