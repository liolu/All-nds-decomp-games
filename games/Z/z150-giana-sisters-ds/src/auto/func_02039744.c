/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0205eae4;
extern void *data_0206c3c0;

void func_02039744(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0205eae4;
    M2C_FIELD(arg0, s8 *, 0xBC)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC0)   = 0x7F;
    M2C_FIELD(arg0, s32 *, 0xC4)   = 0x3F;
    M2C_FIELD(arg0, s32 *, 0xC8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xCC)   = 0;
    M2C_FIELD(arg0, s8 *, 0xD0)    = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s8 *, 0x14)    = 0;
    M2C_FIELD(arg0, s32 *, 0x2D4)  = 0;
    data_0206c3c0                  = arg0;
}
