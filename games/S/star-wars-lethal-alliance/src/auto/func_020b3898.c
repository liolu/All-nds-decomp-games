#include "m2c.h"

M2C_UNK func_020b0a14(); /* extern */
extern M2C_UNK data_020e41f0;

void *func_020b3898(void *arg0, M2C_UNK arg1, void *arg2) {
    func_020b0a14(arg0, M2C_FIELD(arg2, u8 *, 0xE0), 0x27, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e41f0;
    M2C_FIELD(arg0, void **, 0xEC) = arg2;
    return arg0;
}
