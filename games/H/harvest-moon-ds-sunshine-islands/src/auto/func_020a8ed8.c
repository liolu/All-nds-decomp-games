#include "m2c.h"

s32 func_020a95fc();                     /* extern */

void func_020a8ed8(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    temp_r0                       = func_020a95fc(arg0, 0x1A0);
    M2C_FIELD(arg0, u16 *, 0x582) = (u16) (M2C_FIELD(arg0, u16 *, 0x582) + temp_r0);
    M2C_FIELD(arg0, u16 *, 0x588) = (u16) (M2C_FIELD(arg0, u16 *, 0x588) + temp_r0);
    temp_r0_2                     = func_020a95fc(arg0, 0x1A1);
    M2C_FIELD(arg0, u16 *, 0x584) = (u16) (M2C_FIELD(arg0, u16 *, 0x584) + temp_r0_2);
    M2C_FIELD(arg0, u16 *, 0x58A) = (u16) (M2C_FIELD(arg0, u16 *, 0x58A) + temp_r0_2);
    temp_r0_3                     = func_020a95fc(arg0, 0x1A2);
    M2C_FIELD(arg0, u16 *, 0x586) = (u16) (M2C_FIELD(arg0, u16 *, 0x586) + temp_r0_3);
    M2C_FIELD(arg0, u16 *, 0x58C) = (u16) (M2C_FIELD(arg0, u16 *, 0x58C) + temp_r0_3);
}
