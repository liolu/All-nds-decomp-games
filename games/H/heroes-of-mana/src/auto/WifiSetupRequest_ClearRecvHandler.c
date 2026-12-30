#include "m2c.h"

s32 WifiSetupSession_SetRecvHandler(s32, s32);

void WifiSetupRequest_ClearRecvHandler(void) {
    WifiSetupSession_SetRecvHandler(0, 0);
}
