/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupBusyIcon_Create(s32);
s32 WifiSetup_PrintMessage(s32);
s32 WifiSetupBackground_LoadSlotHeader();
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupAutoReceive_LoadGraphics();
extern s8 sAutoReceiveNext;
extern s32 WifiSetupAutoReceive_FadeIn;

void WifiSetupAutoReceive_Init(void) {
    sAutoReceiveNext = 0;
    WifiSetupAutoReceive_LoadGraphics();
    WifiSetupBackground_LoadSlotHeader();
    WifiSetup_PrintMessage(0x2A);
    WifiSetupBusyIcon_Create(2);
    WifiSetupApp_SetStateFunc(&WifiSetupAutoReceive_FadeIn);
}
