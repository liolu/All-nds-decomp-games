#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupTransfer_SetCallback(s32);
s32 WifiSetupSound_Stop();
s32 WifiSetupSound_Play(s32);
extern s8 sTransferWaitEvent;
extern s32 WifiSetupTransferWait_Exit;

void WifiSetupTransferWait_OnTransferEvent(s32 event) {
    WifiSetupSound_Stop();
    if (event == 0) {
        sTransferWaitEvent = 1;
        WifiSetupSound_Play(0x10);
    } else {
        sTransferWaitEvent = 2;
        WifiSetupSound_Play(0x12);
    }
    WifiSetupTransfer_SetCallback(0);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferWait_Exit);
}
