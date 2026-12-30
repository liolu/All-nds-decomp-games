/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetup_PrintMessage(s32);
s32 WifiSetupBackground_LoadSlotHeader();
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupAossDone_LoadGraphics();
s32 WifiSetupSound_Play(s32);
extern s8 sAossDoneTimer;
extern s32 WifiSetupAossDone_FadeIn;

void WifiSetupAossDone_Init(void) {
    sAossDoneTimer = 0;
    WifiSetupAossDone_LoadGraphics();
    WifiSetupBackground_LoadSlotHeader();
    WifiSetup_PrintMessage(0x23);
    WifiSetupSound_Play(0x10);
    WifiSetupApp_SetStateFunc(&WifiSetupAossDone_FadeIn);
}
