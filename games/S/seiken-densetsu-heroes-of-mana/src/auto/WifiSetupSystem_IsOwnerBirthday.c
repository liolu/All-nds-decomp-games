#include "m2c.h"
typedef struct {
    u16 a, b, c, d;
} R4;
void WifiSetup_GetOwnerBirthday(R4 *);
void WifiSetup_GetDateTime(R4 *);
s32 WifiSetupSystem_IsOwnerBirthday(void) {
    R4 z, w, y, x;
    WifiSetup_GetDateTime(&y);
    z = y;
    WifiSetup_GetOwnerBirthday(&x);
    w = x;
    return ((u8 *) &z)[2] == ((u8 *) &w)[2] && ((u8 *) &z)[3] == ((u8 *) &w)[3];
}
