/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupButtonBar_Close();
s32 WifiSetupApp_SetStateFunc(s32 *);
void *WifiSetupConnections_GetEdit();
s32 WifiSetupFade_Start(s32, s32, s32, s32);
s32 WifiSetupFade_IsBusy(s32);
extern u8 sConnListCursor;
extern s32 WifiSetupConnectionList_End;

void WifiSetupConnectionList_WaitFadeOut(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if ((sConnList->exitState == 1) &&
        ((sConnListCursor == 3) || (M2C_FIELD(WifiSetupConnections_GetEdit(), u8 *, 0xE7) != 0xFF))) {
        WifiSetupButtonBar_Close();
    }
    WifiSetupFade_Start(3, 1, 1, 8);
    WifiSetupFade_Start(3, 0, 0x14, 8);
    WifiSetupApp_SetStateFunc(&WifiSetupConnectionList_End);
}
