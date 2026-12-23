/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ab214;
extern M2C_UNK data_020ab224;

void func_0206ac18(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ab224;
    M2C_FIELD(arg0, s8 *, 4)       = 0;
    M2C_FIELD(arg0, s8 *, 5)       = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 1;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0x40;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = (s32) M2C_FIELD(&data_020ab214, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x1C)   = (s32) M2C_FIELD(&data_020ab214, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x20)   = 0x73444546;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s32 *, 0x28)   = arg1;
}
