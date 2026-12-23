/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_02110acc;

void func_02031208(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02110acc;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 2;
    M2C_FIELD(arg0, s8 *, 0x10)    = 0;
    M2C_FIELD(arg0, s16 *, 0x12)   = 0;
    M2C_FIELD(arg0, s16 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
}
