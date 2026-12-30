#include "m2c.h"

extern s32 *sSsl;

s32 WifiSetupSsl_IsConnected(void) {
    if (sSsl == NULL) {
        return 0;
    }
    if (*sSsl & 8) {
        return 1;
    }
    return 0;
}
