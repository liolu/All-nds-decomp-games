/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 WifiSetup_NotifyState();
s32 WifiSetup_RunSession();
s32 WifiSetupLink_DisconnectAp();
extern s32 sSimpleStartDeadline;
extern s32 sSimpleStartStatus;
extern s32 sSimpleStartResult;

void WifiSetup_SimpleStartThread(void) {
    s32 result;

    result             = WifiSetup_RunSession();
    sSimpleStartResult = result;
    WifiSetupLink_DisconnectAp();
    if (result == 1) {
        sSimpleStartStatus = 6;
    } else {
        sSimpleStartStatus = 7;
    }
    sSimpleStartDeadline = -1;
    WifiSetup_NotifyState();
}
