/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupBusyIcon_Create(s32);
s32 WifiSetup_PrintMessage(s32);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupTransfer_Start(s32 *);
s32 WifiSetupTransferWait_LoadGraphics();
s32 WifiSetupSound_Play(s32);
extern s8 sTransferWaitEvent;
extern s32 WifiSetupTransferWait_OnTransferEvent;
extern s32 WifiSetupTransferWait_WaitFadeIn;

void WifiSetupTransferWait_Init(void) {
    WifiSetupTransfer_Start(&WifiSetupTransferWait_OnTransferEvent);
    sTransferWaitEvent = 0;
    WifiSetupTransferWait_LoadGraphics();
    WifiSetup_PrintMessage(0x1C);
    WifiSetupBusyIcon_Create(0);
    WifiSetupSound_Play(0xB);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferWait_WaitFadeIn);
}
