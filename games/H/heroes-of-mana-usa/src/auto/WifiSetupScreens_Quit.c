/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupCursor_Free();
s32 WifiSetupBackground_Free();
s32 WifiSetupApp_Exit();
s32 DWCi_MSGlRelease(s32);
s32 WifiSetupText_FreeBanks();
s32 WifiSetupNet_Free();
s32 DWCi_CEINlRelease(s32);
s32 WifiSetupFade_IsBusy(s32);
s32 DWCi_TSKlOperate(s32, s32);
extern s32 sMessageBank;

void WifiSetupScreens_Quit(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    DWCi_TSKlOperate(0, 0);
    DWCi_TSKlOperate(1, 0);
    DWCi_CEINlRelease(1);
    DWCi_CEINlRelease(0);
    WifiSetupBackground_Free();
    WifiSetupCursor_Free();
    DWCi_MSGlRelease(sMessageBank);
    WifiSetupText_FreeBanks();
    WifiSetupNet_Free();
    WifiSetupApp_Exit();
}
