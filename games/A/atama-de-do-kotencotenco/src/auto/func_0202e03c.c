#include "m2c.h"

M2C_UNK func_0201fae4(s32);                         /* extern */
extern M2C_UNK data_020351d0;

void *func_0202e03c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020351d0;
    func_0201fae4(arg0 + 0x2C);
    M2C_FIELD(arg0, s32 *, 4)    = 1;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = -1;
    return arg0;
}
