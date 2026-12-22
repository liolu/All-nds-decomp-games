#include "m2c.h"

M2C_UNK func_0200129c();                            /* extern */
M2C_UNK func_02051074();                      /* extern */
extern M2C_UNK data_020e01f0;

void *func_02050fec(void *arg0) {
    func_0200129c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e01f0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    func_02051074(arg0 + 0x2C);
    M2C_FIELD(arg0, s8 *, 0x4C)  = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (M2C_FIELD(arg0, s32 *, 0xC) | 4);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s8 *, 0x60)  = 1;
    M2C_FIELD(arg0, s16 *, 0x4E) = 0x7D4A;
    M2C_FIELD(arg0, s16 *, 0x50) = 0x6D4A;
    M2C_FIELD(arg0, s16 *, 0x52) = 0x5D4A;
    M2C_FIELD(arg0, s16 *, 0x54) = 0x4D4A;
    M2C_FIELD(arg0, s16 *, 0x56) = 0x3D4A;
    M2C_FIELD(arg0, s16 *, 0x58) = 0x2D4A;
    return arg0;
}
