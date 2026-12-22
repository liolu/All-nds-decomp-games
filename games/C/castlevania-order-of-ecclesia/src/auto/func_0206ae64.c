#include "m2c.h"

void func_0206ae64(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0x124) = (s32) M2C_FIELD(arg0, s32 *, 0x124);
    M2C_FIELD(arg1, u16 *, 0x128) = (u16) M2C_FIELD(arg0, u16 *, 0x128);
    M2C_FIELD(arg1, u16 *, 0x12A) = (u16) M2C_FIELD(arg0, u16 *, 0x12A);
    M2C_FIELD(arg1, u8 *, 0x12C)  = (u8) M2C_FIELD(arg0, u8 *, 0x12C);
    M2C_FIELD(arg1, u8 *, 0x12D)  = (u8) M2C_FIELD(arg0, u8 *, 0x12D);
    M2C_FIELD(arg1, s16 *, 0x12E) = (s16) M2C_FIELD(arg0, s16 *, 0x12E);
    M2C_FIELD(arg1, s32 *, 0x120) = (s32) (M2C_FIELD(arg0, s32 *, 0x120) & ~4);
}
