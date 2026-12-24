#include "m2c.h"

M2C_UNK func_0200e80c();    /* extern */
extern M2C_UNK data_020ea4e4;

void *func_02051f40(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ea4e4;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    func_0200e80c(arg0 + 0xC, 0, 0x48);
    M2C_FIELD(arg0, s32 *, 0x54)  = 0;
    M2C_FIELD(arg0, s32 *, 0x58)  = 0;
    M2C_FIELD(arg0, s32 *, 0x5C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x60)  = 0;
    M2C_FIELD(arg0, s32 *, 0x164) = 0;
    M2C_FIELD(arg0, s32 *, 0x168) = 0;
    M2C_FIELD(arg0, s32 *, 0x16C) = 0;
    M2C_FIELD(arg0, s32 *, 0x170) = 0;
    return arg0;
}
