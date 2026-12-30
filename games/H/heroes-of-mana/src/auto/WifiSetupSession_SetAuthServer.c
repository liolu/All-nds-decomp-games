#include "m2c.h"
#include "ov123_state.h"

s32 DWC_SetAuthServer();

void WifiSetupSession_SetAuthServer(s32 authServer2) {
    DWC_SetAuthServer();
    sSession.authServer = authServer2;
}
