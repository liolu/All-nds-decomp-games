/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern s32 data_021101bc;
extern M2C_UNK data_02114b44;

void func_0204cecc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02114b44;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 1;
    M2C_FIELD(arg0, s32 *, 0x14)   = (s32) data_021101bc;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = -1;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
}
