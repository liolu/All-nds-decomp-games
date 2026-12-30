#include "m2c.h"

M2C_UNK OS_InitAlarm();                             /* extern */
M2C_UNK RTC_Init();                                 /* extern */
s32 WifiSetup_DWC_Init(s32);                       /* extern */
M2C_UNK WifiSetup_DWC_SetMemFunc(M2C_UNK *, M2C_UNK *);  /* extern */
extern M2C_UNK WifiSetupPlatform_DwcAlloc;
extern M2C_UNK WifiSetupPlatform_DwcFree;

s32 WifiSetupPlatform_Init(s32 arg0) {
    s32 temp_r4;

    OS_InitAlarm();
    RTC_Init();
    temp_r4 = WifiSetup_DWC_Init(arg0 + 0x20);
    WifiSetup_DWC_SetMemFunc(&WifiSetupPlatform_DwcAlloc, &WifiSetupPlatform_DwcFree);
    return temp_r4;
}
