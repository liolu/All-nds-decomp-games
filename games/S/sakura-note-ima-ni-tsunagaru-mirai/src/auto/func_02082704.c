#include "m2c.h"

M2C_UNK func_0202caa0();                            /* extern */
extern M2C_UNK data_020a58a4;

void *func_02082704(void *arg0) {
    func_0202caa0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a58a4;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    return arg0;
}
