#include "m2c.h"

void WifiSetupProfile_SetDateB(void *profile, void *date) {
    M2C_FIELD(profile, u16 *, 0x34) = (u16) M2C_FIELD(date, u16 *, 0);
    M2C_FIELD(profile, u8 *, 0x36)  = (u8) M2C_FIELD(date, u8 *, 2);
    M2C_FIELD(profile, u8 *, 0x37)  = (u8) M2C_FIELD(date, u8 *, 3);
    M2C_FIELD(profile, u16 *, 0x38) = (u16) M2C_FIELD(date, u16 *, 4);
    M2C_FIELD(profile, u8 *, 0x3A)  = (u8) M2C_FIELD(date, u8 *, 6);
    M2C_FIELD(profile, u8 *, 0x3B)  = (u8) M2C_FIELD(date, u8 *, 7);
}
