#include "m2c.h"

M2C_UNK func_020454e8();                            /* extern */
extern M2C_UNK data_ov002_021a62c0;

void *func_ov002_02192958(void *arg0) {
    func_020454e8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a62c0;
    M2C_FIELD(arg0, s8 *, 0x11)    = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0x5000;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    return arg0;
}
