#include "m2c.h"

void WifiSetupUser_SetFlag4D(void *user) {
    M2C_FIELD(user, s8 *, 0x4D) = 1;
}
