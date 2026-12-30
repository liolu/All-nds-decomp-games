#include "m2c.h"

void WifiSetupProfile_SetDateA(void *profile, void *date) {
    M2C_FIELD(profile, u16 *, 0x2C) = (u16) M2C_FIELD(date, u16 *, 0);
    M2C_FIELD(profile, u8 *, 0x2E)  = (u8) M2C_FIELD(date, u8 *, 2);
    M2C_FIELD(profile, u8 *, 0x2F)  = (u8) M2C_FIELD(date, u8 *, 3);
    M2C_FIELD(profile, u16 *, 0x30) = (u16) M2C_FIELD(date, u16 *, 4);
    M2C_FIELD(profile, u8 *, 0x32)  = (u8) M2C_FIELD(date, u8 *, 6);
    M2C_FIELD(profile, u8 *, 0x33)  = (u8) M2C_FIELD(date, u8 *, 7);
}
