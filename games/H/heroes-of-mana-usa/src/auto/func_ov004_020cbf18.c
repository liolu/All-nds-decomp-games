#include "m2c.h"

M2C_UNK func_ov004_020c295c();                      /* extern */
extern M2C_UNK data_ov004_020cf04c;
extern M2C_UNK data_ov004_020cf2e8;

void *func_ov004_020cbf18(void *arg0) {
    func_ov004_020c295c();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_ov004_020cf2e8;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_ov004_020cf04c;
    return arg0;
}
