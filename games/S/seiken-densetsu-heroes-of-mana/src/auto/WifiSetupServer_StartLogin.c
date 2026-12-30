#include "m2c.h"
#include "ov123_state.h"

s32 DWC_LoginAsync(s32, s32, s32 *, s32);
extern s32 WifiSetupServer_OnLoginResult;

void WifiSetupServer_StartLogin(s32 unused, s32 unused2, s32 callback, s32 callbackArg) {
    sServer->loginCallback = callback;
    sServer->loginArg      = callbackArg;
    sServer->loginState    = 1;
    DWC_LoginAsync(unused, unused2, &WifiSetupServer_OnLoginResult, 0);
}
