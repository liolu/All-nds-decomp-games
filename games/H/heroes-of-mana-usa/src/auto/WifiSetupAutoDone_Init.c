/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetup_PrintMessage(s32);
s32 WifiSetupBackground_LoadSlotHeader();
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupAutoDone_LoadGraphics();
s32 WifiSetupSound_Play(s32);
extern s8 sAutoDoneTimer;
extern s32 WifiSetupAutoDone_FadeIn;

void WifiSetupAutoDone_Init(void) {
    sAutoDoneTimer = 0;
    WifiSetupAutoDone_LoadGraphics();
    WifiSetupBackground_LoadSlotHeader();
    WifiSetup_PrintMessage(0x26);
    WifiSetupSound_Play(0x10);
    WifiSetupApp_SetStateFunc(&WifiSetupAutoDone_FadeIn);
}
