/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern s32 data_020ae504;
extern M2C_UNK data_020b5930;
extern M2C_UNK data_020b594c;

void func_02053910(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b5930;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020b594c;
    M2C_FIELD(arg0, s32 *, 0xC)    = (s32) data_020ae504;
    M2C_FIELD(arg0, s8 *, 0x18)    = 1;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
}
