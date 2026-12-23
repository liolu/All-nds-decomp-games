/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020201fc();                      /* extern */
extern M2C_UNK data_0205e5f4;

void *func_02034664(void *arg0) {
    u8 var_r1;

    var_r1                         = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0205e5f4;
    M2C_FIELD(arg0, s8 *, 0x2C)    = 0;
    M2C_FIELD(arg0, s8 *, 0x2D)    = 0;
    M2C_FIELD(arg0, s8 *, 0x2E)    = 0;
    M2C_FIELD(arg0, s8 *, 0x2F)    = 0;
    M2C_FIELD(arg0, s8 *, 0x30)    = 0x10;
    M2C_FIELD(arg0, s8 *, 0x31)    = 0x10;
    M2C_FIELD(arg0, s8 *, 0x32)    = 0x10;
    M2C_FIELD(arg0, s8 *, 0x33)    = 0x10;
    M2C_FIELD(arg0, s8 *, 0x3C)    = 0;
    M2C_FIELD(arg0, s8 *, 0x3D)    = 0;
    M2C_FIELD(arg0, s8 *, 0x3E)    = 0;
    M2C_FIELD(arg0, s8 *, 0x3F)    = 0;
    M2C_FIELD(arg0, s8 *, 0x40)    = 0x10;
    M2C_FIELD(arg0, s8 *, 0x41)    = 0x10;
    M2C_FIELD(arg0, s8 *, 0x42)    = 0x10;
    M2C_FIELD(arg0, s8 *, 0x43)    = 0x10;
    M2C_FIELD(arg0, s16 *, 0x44)   = 0;
    M2C_FIELD(arg0, s16 *, 0x34)   = 0;
    M2C_FIELD(arg0, s16 *, 0x36)   = 0;
    M2C_FIELD(arg0, s16 *, 0x38)   = 0;
    M2C_FIELD(arg0, s16 *, 0x3A)   = 0;
    M2C_FIELD(arg0, s16 *, 0x46)   = 0;
    do {
        M2C_FIELD((arg0 + (var_r1 * 2)), s16 *, 0x48) = 0;
        var_r1 += 1;
    } while ((u32) var_r1 < 8U);
    func_020201fc(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_020201fc(arg0 + 0x18);
    M2C_FIELD(arg0, s32 *, 0x1C) = 1;
    return arg0;
}
