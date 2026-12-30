#include "m2c.h"

s32 OS_FreeToHeap(s32, s32, s32);
s32 OS_AllocFromHeap(s32, s32, s32);
s32 WifiSetup_DWC_StartUtility(s32, s32, s32);
u32 WifiSetup_GetLanguage();

void WifiSetupPlatform_RunUtility(void) {
    s32 language;
    s32 region;
    s32 work;
    u32 systemLanguage;

    work           = OS_AllocFromHeap(0, -1, 0x40000);
    systemLanguage = WifiSetup_GetLanguage();
    switch (systemLanguage) {
        case 0:
            language = 0;
            region   = 0x10;
            break;
        case 1:
            language = 1;
            region   = 0x20;
            break;
        case 2:
            language = 2;
            region   = 0;
            break;
        case 3:
            language = 3;
            region   = 0;
            break;
        case 4:
            language = 4;
            region   = 0;
            break;
        case 5:
            language = 5;
            region   = 0;
            break;
        default:
            language = 0;
            region   = 0x10;
            break;
    }
    WifiSetup_DWC_StartUtility(work, language, region);
    OS_FreeToHeap(0, -1, work);
}