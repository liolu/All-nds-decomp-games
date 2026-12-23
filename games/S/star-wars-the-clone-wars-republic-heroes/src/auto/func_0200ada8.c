/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020a2830;
extern s32 data_020accdc;

void func_0200ada8(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a2830;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x230)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x234)  = arg2;
    M2C_FIELD(arg0, s32 *, 0x270)  = 0x3C;
    M2C_FIELD(arg0, s32 *, 0x274)  = 0;
    M2C_FIELD(arg0, s8 *, 0x29C)   = 0;
    M2C_FIELD(arg0, s8 *, 0x29D)   = 0;
    M2C_FIELD(arg0, s8 *, 0x29E)   = 0;
    M2C_FIELD(arg0, s8 *, 0x29F)   = 0;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) data_020accdc;
}
