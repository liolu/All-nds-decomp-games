#include "m2c.h"

M2C_UNK func_02097db4();                            /* extern */
extern M2C_UNK data_020d27cc;

void *func_02069f14(void *arg0) {
    func_02097db4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d27cc;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s8 *, 0x10)    = 1;
    M2C_FIELD(arg0, s8 *, 0xF)     = 0;
    return arg0;
}
