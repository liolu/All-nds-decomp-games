/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_020101b4();
extern M2C_UNK data_020a0b10;

void *func_ov002_020e2040(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a0b10;
    M2C_FIELD(arg0, u8 *, 4)       = 1;
    M2C_FIELD(arg0, s16 *, 6)      = 0x1000;
    M2C_FIELD(arg0, s16 *, 8)      = 0;
    M2C_FIELD(arg0, s16 *, 0xA)    = 0;
    M2C_FIELD(arg0, s16 *, 0xC)    = 0;
    M2C_FIELD(arg0, s16 *, 0xE)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 3;
    M2C_FIELD(arg0, s32 *, 0x20)   = 3;
    func_020101b4(arg0 + 0x24, 0, 0x2C);
    M2C_FIELD(arg0, s32 *, 0x24) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x28) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x38) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0x1000;
    M2C_FIELD(arg0, u8 *, 0x4C)  = 0xFF;
    return arg0;
}
