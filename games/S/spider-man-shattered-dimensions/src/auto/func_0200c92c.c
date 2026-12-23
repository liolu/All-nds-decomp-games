/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s8 func_0200c11c();                            /* extern */
s32 func_0200c238();                           /* extern */
s32 func_0200c270();                           /* extern */
extern M2C_UNK data_02127234;

void *func_0200c92c(void *arg0, s32 *arg1, s32 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02127234;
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
    M2C_FIELD(arg0, s32 *, 0x3C)   = func_0200c238(arg1);
    M2C_FIELD(arg0, s32 *, 0x40)   = func_0200c270(arg1);
    M2C_FIELD(arg0, s8 *, 0x44)    = func_0200c11c(arg1);
    M2C_FIELD(arg0, s32 *, 0x48)   = (s32) *arg1;
    return arg0;
}
