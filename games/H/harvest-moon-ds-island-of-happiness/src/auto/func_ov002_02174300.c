#include "m2c.h"

M2C_UNK func_02097db4();                            /* extern */
extern M2C_UNK data_ov002_021a09b4;

void *func_ov002_02174300(void *arg0) {
    func_02097db4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a09b4;
    M2C_FIELD(arg0, s8 *, 0xE)     = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    return arg0;
}
