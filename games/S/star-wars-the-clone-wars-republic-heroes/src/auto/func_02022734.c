/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020a38c0;

void func_02022734(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)    = (s32) M2C_FIELD(&data_020a38c0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 4)    = (s32) M2C_FIELD(&data_020a38c0, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 8)    = (s32) M2C_FIELD(&data_020a38c0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) M2C_FIELD(&data_020a38c0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}
