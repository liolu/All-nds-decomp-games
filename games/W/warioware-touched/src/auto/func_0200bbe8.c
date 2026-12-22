/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02005da0();    /* extern */
M2C_UNK func_0200a8fc();                      /* extern */
extern M2C_UNK data_020c61b4;
extern M2C_UNK data_020c637c;
extern M2C_UNK data_020c63c0;

void *func_0200bbe8(void *arg0) {
    func_02005da0(arg0, 0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0x12C) = &data_020c61b4;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_020c637c;
    M2C_FIELD(arg0, M2C_UNK **, 0x12C) = &data_020c63c0;
    M2C_FIELD(arg0, s32 *, 0x134)      = 0;
    M2C_FIELD(arg0, s16 *, 0x138)      = 0x78;
    M2C_FIELD(arg0, s32 *, 0x13C)      = 3;
    M2C_FIELD(arg0, s32 *, 0x140)      = 0;
    M2C_FIELD(arg0, s8 *, 0x144)       = 0;
    M2C_FIELD(arg0, s32 *, 0x148)      = 0;
    M2C_FIELD(arg0, s32 *, 0x14C)      = 1;
    M2C_FIELD(arg0, s32 *, 0x150)      = 0x10;
    M2C_FIELD(arg0, s32 *, 0x154)      = 0xEA24;
    M2C_FIELD(arg0, s32 *, 0x158)      = 4;
    M2C_FIELD(arg0, s32 *, 0x15C)      = 1;
    M2C_FIELD(arg0, s8 *, 0x548)       = 0;
    M2C_FIELD(arg0, s8 *, 0x549)       = -1;
    M2C_FIELD(arg0, s8 *, 0x570)       = 0;
    M2C_FIELD(arg0, s8 *, 0x571)       = 0;
    func_0200a8fc(arg0);
    return arg0;
}
