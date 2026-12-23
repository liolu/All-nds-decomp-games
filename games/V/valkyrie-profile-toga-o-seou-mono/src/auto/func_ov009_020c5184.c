#include "m2c.h"

M2C_UNK func_020583fc();                            /* extern */
extern M2C_UNK data_ov009_020c96cc;
extern M2C_UNK data_ov009_020c9710;

void *func_ov009_020c5184(void *arg0) {
    func_020583fc();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_ov009_020c96cc;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &data_ov009_020c9710;
    M2C_FIELD(arg0, s32 *, 0x70)      = 0;
    M2C_FIELD(arg0, s32 *, 0x74)      = 0;
    M2C_FIELD(arg0, s32 *, 0x78)      = 0;
    M2C_FIELD(arg0, s32 *, 0x7C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x80)      = 0;
    M2C_FIELD(arg0, s32 *, 0x84)      = 0x3000;
    M2C_FIELD(arg0, s32 *, 0x88)      = 0x200;
    M2C_FIELD(arg0, s8 *, 0x8C)       = 0;
    M2C_FIELD(arg0, s8 *, 0x8D)       = 0;
    M2C_FIELD(arg0, s8 *, 0x8E)       = 0;
    M2C_FIELD(arg0, s8 *, 0x8F)       = 0;
    return arg0;
}
