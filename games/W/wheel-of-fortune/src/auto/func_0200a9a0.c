/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s8 func_0200a748();                            /* extern */
s32 func_0200a7d8();                           /* extern */
s32 func_0200a804();                           /* extern */
extern M2C_UNK data_020da264;

void *func_0200a9a0(void *arg0, s32 *arg1, s32 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020da264;
    M2C_FIELD(arg0, s8 *, 0x20)    = 0;
    M2C_FIELD(arg0, s8 *, 8)       = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0xFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0xFFFFFF;
    M2C_FIELD(arg0, s8 *, 0x10)    = 0;
    M2C_FIELD(arg0, s8 *, 0x18)    = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    M2C_FIELD(arg0, s32 *, 0x38)   = arg2;
    M2C_FIELD(arg0, s32 *, 0x3C)   = func_0200a7d8(arg1);
    M2C_FIELD(arg0, s32 *, 0x40)   = func_0200a804(arg1);
    M2C_FIELD(arg0, s8 *, 0x44)    = func_0200a748(arg1);
    M2C_FIELD(arg0, s32 *, 0x48)   = (s32) *arg1;
    return arg0;
}
