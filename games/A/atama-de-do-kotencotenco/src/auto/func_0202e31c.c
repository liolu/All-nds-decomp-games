#include "m2c.h"

M2C_UNK func_0201dd20(s32);                         /* extern */
M2C_UNK func_02021244(void *);                      /* extern */
extern M2C_UNK data_020351e0;

void *func_0202e31c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020351e0;
    func_0201dd20(arg0 + 4);
    func_02021244(arg0 + 0x28);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 1;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    return arg0;
}
