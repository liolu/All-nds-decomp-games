/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s8 func_0201662c();                            /* extern */
s32 func_020166bc();                           /* extern */
s32 func_020166e8();                           /* extern */
s32 func_0201692c();                           /* extern */
extern M2C_UNK data_0210be00;
extern M2C_UNK data_0210be18;

void *func_02016c54(void *arg0, s32 *arg1, s32 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210be00;
    M2C_FIELD(arg0, s8 *, 8)       = 0;
    M2C_FIELD(arg0, s8 *, 0x10)    = 0;
    M2C_FIELD(arg0, s8 *, 0x18)    = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210be18;
    M2C_FIELD(arg0, s8 *, 0x20)    = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0xFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0xFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    M2C_FIELD(arg0, s32 *, 0x38)   = func_0201692c(arg1);
    M2C_FIELD(arg0, s32 *, 0x3C)   = arg2;
    M2C_FIELD(arg0, s32 *, 0x40)   = func_020166bc(arg1);
    M2C_FIELD(arg0, s32 *, 0x44)   = func_020166e8(arg1);
    M2C_FIELD(arg0, s8 *, 0x48)    = func_0201662c(arg1);
    M2C_FIELD(arg0, s32 *, 0x4C)   = (s32) *arg1;
    return arg0;
}
