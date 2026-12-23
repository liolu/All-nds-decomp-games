#include "m2c.h"

M2C_UNK func_ov009_020c5144();                      /* extern */
extern M2C_UNK data_ov009_020c973c;
extern M2C_UNK data_ov009_020c9780;
extern M2C_UNK data_ov009_020c988c;
extern M2C_UNK data_ov009_020c98d0;

void *func_ov009_020c65fc(void *arg0) {
    func_ov009_020c5144();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_ov009_020c988c;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &data_ov009_020c98d0;
    M2C_FIELD(arg0, s32 *, 0x9C)      = 0;
    M2C_FIELD(arg0, s32 *, 0xA0)      = 0;
    M2C_FIELD(arg0, s32 *, 0xA4)      = 0;
    M2C_FIELD(arg0, s16 *, 0xA8)      = 0;
    M2C_FIELD(arg0, u8 *, 0xAA)       = (u8) (M2C_FIELD(arg0, u8 *, 0xAA) & ~1);
    M2C_FIELD(arg0, s32 *, 0x90)      = 0;
    M2C_FIELD(arg0, s32 *, 0x94)      = 0;
    M2C_FIELD(arg0, s32 *, 0x98)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_ov009_020c973c;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &data_ov009_020c9780;
    M2C_FIELD(arg0, s32 *, 0xAC)      = 0;
    M2C_FIELD(arg0, s32 *, 0xB4)      = 9;
    M2C_FIELD(arg0, s32 *, 0xB8)      = 0xA;
    M2C_FIELD(arg0, s32 *, 0xBC)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC0)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC4)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC8)      = 0;
    M2C_FIELD(arg0, s8 *, 0xCC)       = 0;
    M2C_FIELD(arg0, s8 *, 0xCD)       = 0;
    M2C_FIELD(arg0, s8 *, 0xCE)       = 1;
    M2C_FIELD(arg0, u8 *, 0xCF)       = (u8) (M2C_FIELD(arg0, u8 *, 0xCF) & ~1);
    return arg0;
}
