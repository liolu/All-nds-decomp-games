#include "m2c.h"

void func_02078c74(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x628) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, u8 *, 0x62C)  = (u8) M2C_FIELD(arg1, u8 *, 4);
    M2C_FIELD(arg0, u8 *, 0x62D)  = (u8) M2C_FIELD(arg1, u8 *, 5);
    M2C_FIELD(arg0, u8 *, 0x62E)  = (u8) M2C_FIELD(arg1, u8 *, 6);
    M2C_FIELD(arg0, u8 *, 0x62F)  = (u8) M2C_FIELD(arg1, u8 *, 7);
    M2C_FIELD(arg0, s16 *, 0x630) = (s16) M2C_FIELD(arg1, s16 *, 8);
    M2C_FIELD(arg0, s16 *, 0x632) = (s16) M2C_FIELD(arg1, s16 *, 0xA);
    M2C_FIELD(arg0, s16 *, 0x634) = (s16) M2C_FIELD(arg1, s16 *, 0xC);
}
