/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s8 func_0200c828();                            /* extern */
s32 func_0200c8b8();                           /* extern */
s32 func_0200c8e4();                           /* extern */
extern M2C_UNK data_02180624;
extern M2C_UNK data_021997ec;

void *func_020fe5ec(void *arg0, s32 *arg1, s32 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02180624;
    M2C_FIELD(arg0, s8 *, 8)       = 0;
    M2C_FIELD(arg0, s8 *, 0x10)    = 0;
    M2C_FIELD(arg0, s8 *, 0x18)    = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021997ec;
    M2C_FIELD(arg0, s8 *, 0x20)    = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0x1BC;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0xFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 0xFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)   = arg2;
    M2C_FIELD(arg0, s32 *, 0x40)   = func_0200c8b8(arg1);
    M2C_FIELD(arg0, s32 *, 0x44)   = func_0200c8e4(arg1);
    M2C_FIELD(arg0, s8 *, 0x48)    = func_0200c828(arg1);
    M2C_FIELD(arg0, s32 *, 0x4C)   = (s32) *arg1;
    return arg0;
}
