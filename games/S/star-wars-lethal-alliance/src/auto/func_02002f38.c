#include "m2c.h"

M2C_UNK func_020029a0();                            /* extern */
extern M2C_UNK data_020d9180;
extern M2C_UNK data_020d91dc;

void *func_02002f38(void *arg0) {
    func_020029a0();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020d9180;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_020d91dc;
    M2C_FIELD(arg0, s32 *, 0x138)     = 0;
    M2C_FIELD(arg0, s8 *, 0x13C)      = 0;
    M2C_FIELD(arg0, s8 *, 0x13D)      = 0;
    M2C_FIELD(arg0, s8 *, 0x13E)      = 0;
    return arg0;
}
