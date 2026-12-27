#include "m2c.h"

s32 func_020833f4();                     /* extern */

void func_02082d34(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    temp_r0                       = func_020833f4(arg0, 0x16D);
    M2C_FIELD(arg0, u16 *, 0x592) = (u16) (M2C_FIELD(arg0, u16 *, 0x592) + temp_r0);
    M2C_FIELD(arg0, u16 *, 0x598) = (u16) (M2C_FIELD(arg0, u16 *, 0x598) + temp_r0);
    temp_r0_2                     = func_020833f4(arg0, 0x16E);
    M2C_FIELD(arg0, u16 *, 0x594) = (u16) (M2C_FIELD(arg0, u16 *, 0x594) + temp_r0_2);
    M2C_FIELD(arg0, u16 *, 0x59A) = (u16) (M2C_FIELD(arg0, u16 *, 0x59A) + temp_r0_2);
    temp_r0_3                     = func_020833f4(arg0, 0x16F);
    M2C_FIELD(arg0, u16 *, 0x596) = (u16) (M2C_FIELD(arg0, u16 *, 0x596) + temp_r0_3);
    M2C_FIELD(arg0, u16 *, 0x59C) = (u16) (M2C_FIELD(arg0, u16 *, 0x59C) + temp_r0_3);
}
