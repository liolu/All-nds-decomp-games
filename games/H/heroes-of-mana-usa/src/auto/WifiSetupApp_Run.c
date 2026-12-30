#include "m2c.h"

s32 OS_WaitVBlankIntr();
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupApp_Shutdown();
s32 WifiSetupApp_InitDisplay();
s32 WifiSetupApp_InitSystem();
s32 WifiSetupApp_SetParams(s32, s32);
s32 WifiSetupSound_Init();
s32 DWCi_IPTlCheckFold();
s32 DWCi_IPTlUpdate();
s32 WifiSetup_KeepLedBlink();
s32 DWCi_TSKlDo(s32);
extern u8 sAppExit;
extern s32 sAppLaunchArg;
extern s32 (*sAppStateFunc)();
extern s32 WifiSetupScreens_Init;

s32 WifiSetupApp_Run(s32 context, s32 kind, s32 options) {
    sAppLaunchArg = context;
    if (WifiSetupApp_SetParams(kind, options) == 0) {
        return -1;
    }
    sAppExit = 0;
    WifiSetupApp_InitSystem();
    WifiSetupApp_InitDisplay();
    WifiSetupSound_Init();
    WifiSetupApp_SetStateFunc(&WifiSetupScreens_Init);
    do {
        DWCi_IPTlUpdate();
        sAppStateFunc();
        DWCi_TSKlDo(0);
        DWCi_IPTlCheckFold();
        WifiSetup_KeepLedBlink();
        OS_WaitVBlankIntr();
    } while (sAppExit == 0);
    WifiSetupApp_Shutdown();
    return 0;
}
