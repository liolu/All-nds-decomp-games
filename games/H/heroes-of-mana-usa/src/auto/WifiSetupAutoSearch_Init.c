/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupBusyIcon_Create(s32);
s32 WifiSetupMessage_Show(s32, s32, s32);
s32 WifiSetup_PrintMessage(s32);
s32 WifiSetupBanner_Show(s32);
s32 WifiSetupBackground_LoadSlotHeader();
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupAutoSearch_LoadGraphics();
s32 WifiSetupSound_Play(s32);
extern s8 sAutoSearchNext;
extern s32 WifiSetupAutoSearch_FadeIn;

void WifiSetupAutoSearch_Init(void) {
    sAutoSearchNext = 0;
    WifiSetupAutoSearch_LoadGraphics();
    WifiSetupBackground_LoadSlotHeader();
    WifiSetupMessage_Show(0x37, -1, 0);
    WifiSetupBanner_Show(2);
    WifiSetup_PrintMessage(0x24);
    WifiSetupBusyIcon_Create(0);
    WifiSetupSound_Play(0xB);
    WifiSetupApp_SetStateFunc(&WifiSetupAutoSearch_FadeIn);
}
