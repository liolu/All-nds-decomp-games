#include "m2c.h"

extern s32 *sSsl;

s32 WifiSetupSsl_IsIdle(void) {
    if (sSsl == NULL) {
        return 1;
    }
    if (!(*sSsl & 0x30A)) {
        return 1;
    }
    return 0;
}
