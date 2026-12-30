#include "m2c.h"

extern void *sButtonBar;

s32 WifiSetupButtonBar_IsNotClosing(void) {
    if (sButtonBar == NULL) {
        return 1;
    }
    if (M2C_FIELD(sButtonBar, u8 *, 0x19) == 0) {
        return 1;
    }
    return 0;
}
