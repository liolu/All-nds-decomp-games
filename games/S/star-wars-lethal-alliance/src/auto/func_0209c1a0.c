#include "m2c.h"

M2C_UNK func_0209bd80();                            /* extern */
extern M2C_UNK data_020e3030;

void *func_0209c1a0(void *arg0) {
    func_0209bd80();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e3030;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s16 *, 0x14)   = 0;
    M2C_FIELD(arg0, s16 *, 0x16)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s8 *, 0x24)    = 0;
    return arg0;
}
