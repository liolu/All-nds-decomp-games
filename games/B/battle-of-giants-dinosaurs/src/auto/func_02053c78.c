/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020b02b4;
extern M2C_UNK data_020b59d8;

void func_02053c78(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b02b4;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, u16 *, 0xC)    = 0U;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b59d8;
    M2C_FIELD(arg0, u16 *, 0xC)    = (u16) (2 | M2C_FIELD(arg0, u16 *, 0xC));
    M2C_FIELD(arg0, u16 *, 0xC)    = (u16) (8 | M2C_FIELD(arg0, u16 *, 0xC));
    M2C_FIELD(arg0, u16 *, 0xC)    = (u16) (0x10 | M2C_FIELD(arg0, u16 *, 0xC));
    M2C_FIELD(arg0, u16 *, 0xC)    = (u16) (0x20 | M2C_FIELD(arg0, u16 *, 0xC));
    M2C_FIELD(arg0, u16 *, 0xC)    = (u16) (0x40 | M2C_FIELD(arg0, u16 *, 0xC));
    M2C_FIELD(arg0, u16 *, 0xC)    = (u16) (0x80 | M2C_FIELD(arg0, u16 *, 0xC));
}
