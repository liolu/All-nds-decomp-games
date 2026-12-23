/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020bc298;

void func_0206b6a0(void *arg0) {
    M2C_FIELD((void *) 0x04000240, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD((void *) 0x04000240, s16 *, 4) = (s16) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD((void *) 0x04000240, u8 *, 6)  = (u8) M2C_FIELD(arg0, u8 *, 6);
    M2C_FIELD((void *) 0x04000240, u16 *, 8) = (u16) M2C_FIELD(arg0, u16 *, 8);
    M2C_FIELD(&data_020bc298, s32 *, 0)      = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(&data_020bc298, s32 *, 4)      = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(&data_020bc298, u16 *, 8)      = (u16) M2C_FIELD(arg0, u16 *, 8);
}
