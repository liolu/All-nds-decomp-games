#include "m2c.h"

M2C_UNK func_02069f8c(void *);                      /* extern */
extern M2C_UNK data_020bc894;
extern M2C_UNK data_020bc8ec;

void *func_02071d34(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bc894;
    M2C_FIELD(arg0, s32 *, 4)      = 3;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bc8ec;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 3;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = -1;
    func_02069f8c(arg0 + 0x20);
    return arg0;
}
