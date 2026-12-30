#include "m2c.h"

void WifiSetupUser_SetFlag4C(void *user) {
    M2C_FIELD(user, s8 *, 0x4C) = 1;
}
