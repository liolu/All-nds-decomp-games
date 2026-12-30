/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupBusyIcon_Create(s32);
s32 WifiSetupMessage_Show(s32, s32, s32);
s32 WifiSetup_PrintMessage(s32);
s32 WifiSetupBanner_Show(s32);
s32 WifiSetupBackground_LoadSlotHeader();
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupApScanScreen_LoadGraphics();
s32 WifiSetupApScan_Start();
s32 WifiSetupApScan_Alloc();
s32 WifiSetupSound_Play(s32);
extern s8 sApScanScreenState;
extern s16 sApScanTimer;
extern s32 WifiSetupApScanScreen_FadeIn;

void WifiSetupApScanScreen_Init(void) {
    sApScanTimer       = 0;
    sApScanScreenState = 0;
    WifiSetupApScanScreen_LoadGraphics();
    WifiSetupMessage_Show(0x33, -1, 0);
    WifiSetupBackground_LoadSlotHeader();
    WifiSetupBanner_Show(2);
    WifiSetup_PrintMessage(0x33);
    WifiSetupBusyIcon_Create(0);
    WifiSetupApScan_Alloc();
    WifiSetupApScan_Start();
    WifiSetupSound_Play(0xA);
    WifiSetupApp_SetStateFunc(&WifiSetupApScanScreen_FadeIn);
}
