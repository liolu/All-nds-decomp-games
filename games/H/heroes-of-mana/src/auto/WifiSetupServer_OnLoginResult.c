#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupDwcError_Set(s32, s32);

void WifiSetupServer_OnLoginResult(s32 errorCode, s32 result) {
    s32 (*callback)(s32, s32, s32);

    sServer->unk_DF0    = result;
    sServer->loginState = 2;
    if (errorCode == 0) {
        sServer->loginState = 3;
    } else {
        sServer->loginState = 0;
        WifiSetupDwcError_Set(6, -0xA);
    }
    callback = M2C_FIELD(sServer, s32(**)(s32, s32, s32), 0xE00);
    if (callback == NULL) {
        return;
    }
    callback(errorCode, result, sServer->loginArg);
}
