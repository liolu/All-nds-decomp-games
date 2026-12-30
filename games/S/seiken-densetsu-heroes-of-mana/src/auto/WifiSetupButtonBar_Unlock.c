#include "m2c.h"

extern void *sButtonBar;

void WifiSetupButtonBar_Unlock(void) {
    M2C_FIELD(sButtonBar, s8 *, 0x18) = 0;
}
