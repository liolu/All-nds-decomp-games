#include "m2c.h"

void WifiSetupUser_SetFlag4D(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x4D) = 1;
}
