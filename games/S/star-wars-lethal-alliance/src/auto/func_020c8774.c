#include "m2c.h"

M2C_UNK func_02014c6c();                      /* extern */
M2C_UNK func_020c93ac();                            /* extern */
extern M2C_UNK data_020e52fc;
extern M2C_UNK data_020e5358;

void *func_020c8774(void *arg0) {
    func_020c93ac();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020e52fc;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_020e5358;
    func_02014c6c(arg0 + 0xA0);
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s8 *, 0xB8)  = 0;
    return arg0;
}
