#include "m2c.h"
#include "ov123_state.h"

s32 DWC_InitInet();

void WifiSetupSession_InitInet(void) {
    DWC_InitInet();
    sSession.authServer = 0;
}
