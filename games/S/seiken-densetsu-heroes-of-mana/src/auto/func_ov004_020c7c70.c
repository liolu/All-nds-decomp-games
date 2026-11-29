#include "m2c.h"

M2C_UNK func_ov004_020be70c();                      /* extern */
extern M2C_UNK data_ov004_020ca380;
extern M2C_UNK data_ov004_020ca3f8;

void *func_ov004_020c7c70(void *arg0) {
    func_ov004_020be70c();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_ov004_020ca3f8;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_ov004_020ca380;
    return arg0;
}
