#include "m2c.h"

M2C_UNK func_ov009_020c5120();                      /* extern */
extern M2C_UNK data_ov009_020c97ac;
extern M2C_UNK data_ov009_020c97f0;

void *func_ov009_020c60b8(void *arg0) {
    func_ov009_020c5120();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_ov009_020c97ac;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &data_ov009_020c97f0;
    M2C_FIELD(arg0, s32 *, 0x90)      = 0;
    M2C_FIELD(arg0, s32 *, 0x94)      = 0;
    M2C_FIELD(arg0, s8 *, 0x98)       = 0;
    return arg0;
}
