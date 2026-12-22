/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02020c24();           /* extern */
M2C_UNK func_020b68d0();             /* extern */
extern M2C_UNK data_020c0b4c;
extern M2C_UNK data_020c0b50;

void *func_02020b98(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)         = 0;
    M2C_FIELD(arg0, s32 *, 4)         = 0;
    M2C_FIELD(arg0, s32 *, 8)         = 0x10;
    M2C_FIELD(arg0, s32 *, 0xC)       = 1;
    M2C_FIELD(arg0, s32 *, 0x10)      = 0;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, s32 *, 0x18)      = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_020c0b4c;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_020c0b4c;
    func_020b68d0(arg0 + 0x28, 0x34);
    M2C_FIELD(arg0, s16 *, 0x5C) = 3;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x14;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s8 *, 0x6C)  = 0;
    func_02020c24(arg0, &data_020c0b50);
    return arg0;
}
