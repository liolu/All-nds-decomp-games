/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupBusyIcon_Create(s32);
s32 WifiSetupMessage_Show(s32, s32, s32);
s32 WifiSetup_PrintMessage(s32);
s32 WifiSetupBanner_Show(s32);
s32 WifiSetupBackground_LoadSlotHeader();
s32 WifiSetupSignalIcon_Create(s32);
s32 WifiSetupApp_GetScreenArgs(s32, s32 *);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupConnectionTest_Start();
s32 WifiSetupConnectionTest_LoadGraphics();
s32 WifiSetupSound_Play(s32);
extern s8 sConnectionTestDone;
extern s32 WifiSetupConnectionTest_FadeIn;

void WifiSetupConnectionTest_Init(void) {
    s32 transition;

    sConnectionTestDone = 0;
    WifiSetupConnectionTest_LoadGraphics();
    WifiSetupApp_GetScreenArgs(0, &transition);
    if (transition == 0) {
        WifiSetupMessage_Show(0x31, -1, 0);
    }
    WifiSetupBanner_Show(2);
    if (transition == 0) {
        WifiSetupBackground_LoadSlotHeader();
    }
    WifiSetup_PrintMessage(0x2C);
    WifiSetupBusyIcon_Create(0);
    WifiSetupConnectionTest_Start();
    WifiSetupSignalIcon_Create(0);
    WifiSetupSound_Play(0xC);
    WifiSetupApp_SetStateFunc(&WifiSetupConnectionTest_FadeIn);
}
