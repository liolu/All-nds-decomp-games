/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 MI_CpuCopy8(s32, s32, s32);
s32 DWC_AC_Destroy();
s32 DWCi_BACKUPlGetWifi();
s32 WifiSetupBusyIcon_Destroy();
s32 WifiSetupApp_SetTransition(s32, s32);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupNet_GetData();
s32 DWCi_FNTlDeleteBgLcd(s32);
s32 DWCi_GXlInvisible(s32, s32);
extern u8 sConnectionTestDone;
extern s32 WifiSetupErrorScreen_Init;
extern s32 WifiSetupConnectionOk_Init;

void WifiSetupConnectionTest_End(void) {
    s32 netData;

    netData = WifiSetupNet_GetData();
    if (DWC_AC_Destroy() == 0) {
        return;
    }
    MI_CpuCopy8(DWCi_BACKUPlGetWifi(), netData + 0xF0, 0xE);
    MI_CpuCopy8(DWCi_BACKUPlGetWifi(), netData + 0x1F0, 0xE);
    WifiSetupBusyIcon_Destroy();
    DWCi_FNTlDeleteBgLcd(0);
    DWCi_GXlInvisible(0, 0x15);
    if (sConnectionTestDone == 0) {
        WifiSetupApp_SetTransition(0, 1);
        WifiSetupApp_SetStateFunc(&WifiSetupErrorScreen_Init);
        return;
    }
    WifiSetupApp_SetTransition(0, 1);
    WifiSetupApp_SetStateFunc(&WifiSetupConnectionOk_Init);
}
