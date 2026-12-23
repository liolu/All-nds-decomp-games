#include "m2c.h"

M2C_UNK func_ov006_020d7268();                      /* extern */

void func_ov006_020d781c(void *arg0, s8 arg1, s8 arg2) {
    if (M2C_FIELD(arg0, u8 *, 0x46) == 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = 1;
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
        M2C_FIELD(arg0, u8 *, 0x14)  = (u8) (M2C_FIELD(arg0, u8 *, 0x14) & ~1);
        M2C_FIELD(arg0, s8 *, 0x3C)  = arg1;
        M2C_FIELD(arg0, s8 *, 0x3D)  = arg2;
        func_ov006_020d7268(arg0);
        M2C_FIELD(arg0, s32 *, 0x28) = 1;
    } else {
        M2C_FIELD(arg0, s32 *, 0x18) = 4;
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
        M2C_FIELD(arg0, u8 *, 0x14)  = (u8) (M2C_FIELD(arg0, u8 *, 0x14) & ~1);
    }
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
}
