/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0205d680();
extern M2C_UNK data_020a0494;
extern M2C_UNK data_020a0f34;
extern M2C_UNK data_020a0ff4;

s32 func_02062ee0(s32 arg0) {
    func_0205d680(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0xE8) = &data_020a0494;
    M2C_FIELD(arg0, s16 *, 0xEC)      = 0;
    M2C_FIELD(arg0, s8 *, 0xEE)       = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a0f34;
    M2C_FIELD(arg0, M2C_UNK **, 0xE8) = &data_020a0ff4;
    M2C_FIELD(arg0, s16 *, 0xFC)      = 0x1000;
    M2C_FIELD(arg0, s16 *, 0xFE)      = 0;
    M2C_FIELD(arg0, s8 *, 0x100)      = 1;
    M2C_FIELD(arg0, u8 *, 0x101)      = 0xFF;
    M2C_FIELD(arg0, s32 *, 0xF0)      = 0;
    M2C_FIELD(arg0, s32 *, 0xF4)      = 0;
    M2C_FIELD(arg0, s32 *, 0xF8)      = 0;
    M2C_FIELD(arg0, s8 *, 0x103)      = 0;
    M2C_FIELD(arg0, s8 *, 0x104)      = -1;
    M2C_FIELD(arg0, u8 *, 0x105)      = (u8) ((M2C_FIELD(arg0, u8 *, 0x105) & ~1) | 1);
    return arg0;
}
