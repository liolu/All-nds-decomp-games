/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupBusyIcon_Create(s32);
s32 WifiSetupMessage_Show(s32, s32, s32);
s32 WifiSetup_PrintMessage(s32);
s32 WifiSetupBanner_Show(s32);
s32 WifiSetupBackground_LoadSlotHeader();
s32 WifiSetupApp_StartAossClient();
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupAoss_LoadGraphics();
s32 WifiSetupSound_Play(s32);
extern s16 sAossFinishTimer;
extern s32 WifiSetupAoss_FadeIn;

void WifiSetupAoss_Init(void) {
    sAossFinishTimer = 0;
    WifiSetupAoss_LoadGraphics();
    WifiSetupBackground_LoadSlotHeader();
    WifiSetupMessage_Show(0x36, -1, 0);
    WifiSetupBanner_Show(2);
    WifiSetup_PrintMessage(0x22);
    WifiSetupBusyIcon_Create(0);
    WifiSetupApp_StartAossClient();
    WifiSetupSound_Play(0xB);
    WifiSetupApp_SetStateFunc(&WifiSetupAoss_FadeIn);
}
