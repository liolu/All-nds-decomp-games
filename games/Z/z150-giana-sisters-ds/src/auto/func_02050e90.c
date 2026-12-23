/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_02060d10;
extern M2C_UNK data_0206d12c;

void func_02050e90(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8)         = -1;
    M2C_FIELD(arg0, s32 *, 4)         = -1;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02060d10;
    M2C_FIELD(arg0, s32 *, 0xC)       = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0206d12c;
    M2C_FIELD(arg0, s32 *, 0x10)      = 0;
    M2C_FIELD(arg0, s32 *, 0x14)      = arg1;
    M2C_FIELD(arg0, s32 *, 0x18)      = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x24)      = 0;
    M2C_FIELD(arg0, s32 *, 0x28)      = 0;
}
