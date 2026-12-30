#include "m2c.h"

extern s32 sNetData;

s32 WifiSetupConnections_GetEdit(void) {
    return sNetData + 0x400;
}
