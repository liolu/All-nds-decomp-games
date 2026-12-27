#include "m2c.h"

M2C_UNK func_02090554();                            /* extern */
extern M2C_UNK data_020e79dc;
extern M2C_UNK data_020e7a10;
extern M2C_UNK data_020e7a34;

void *func_0207bb98(void *arg0) {
    func_02090554();
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020e79dc;
    M2C_FIELD(arg0, s32 *, 0x60)      = 0;
    M2C_FIELD(arg0, s8 *, 0xFF)       = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020e7a10;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020e7a34;
    return arg0;
}
