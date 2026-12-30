/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupBusyIcon_Create(s32);
s32 WifiSetup_PrintMessage(s32);
s32 WifiSetupBackground_LoadSlotHeader();
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupAutoConnect_LoadGraphics();
extern s8 sAutoConnectNext;
extern s32 WifiSetupAutoConnect_FadeIn;

void WifiSetupAutoConnect_Init(void) {
    sAutoConnectNext = 0;
    WifiSetupAutoConnect_LoadGraphics();
    WifiSetupBackground_LoadSlotHeader();
    WifiSetup_PrintMessage(0x25);
    WifiSetupBusyIcon_Create(1);
    WifiSetupApp_SetStateFunc(&WifiSetupAutoConnect_FadeIn);
}
