#include "m2c.h"

s32 OS_InitAlarm();
s32 RTC_Init();
s32 WifiSetup_DWC_Init(s32);
s32 WifiSetup_DWC_SetMemFunc(s32 *, s32 *);
extern s32 WifiSetupPlatform_DwcAlloc;
extern s32 WifiSetupPlatform_DwcFree;

s32 WifiSetupPlatform_Init(s32 self) {
    s32 result;

    OS_InitAlarm();
    RTC_Init();
    result = WifiSetup_DWC_Init(self + 0x20);
    WifiSetup_DWC_SetMemFunc(&WifiSetupPlatform_DwcAlloc, &WifiSetupPlatform_DwcFree);
    return result;
}
