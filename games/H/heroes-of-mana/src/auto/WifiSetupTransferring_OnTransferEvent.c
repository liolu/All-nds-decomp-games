/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupTransfer_SetCallback(s32);
s32 WifiSetupTransfer_Cancel();
s32 WifiSetupNet_EraseAll();
s32 WifiSetupSound_Stop();
s32 WifiSetupSound_Play(s32);
extern s8 sTransferResult;
extern s32 WifiSetupTransferring_FadeOut;

void WifiSetupTransferring_OnTransferEvent(s32 event) {
    if (event == 2) {
        WifiSetupNet_EraseAll();
        sTransferResult = 1;
        WifiSetupSound_Stop();
        WifiSetupSound_Play(0x10);
    } else if (event == 3) {
        sTransferResult = 2;
        WifiSetupSound_Stop();
        WifiSetupSound_Play(0x12);
    } else {
        sTransferResult = 0;
        WifiSetupSound_Stop();
        WifiSetupSound_Play(0x12);
    }
    WifiSetupTransfer_SetCallback(0);
    WifiSetupTransfer_Cancel();
    WifiSetupApp_SetStateFunc(&WifiSetupTransferring_FadeOut);
}
